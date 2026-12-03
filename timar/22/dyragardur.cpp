#include "dyragardur.hpp"

Dyragardur::Dyragardur() {
    this->head = nullptr;
}

Dyragardur::Dyragardur(Dyragardur& hinn) {
    // Dyragardur k; kallar á default smið
    // Dyragardur j(k); kallar á afritunarsmið
    // Dyragardur m = k; kallar á afritunarsmið
    // this er ekki til
    this->head = nullptr;
    DyraNode* current = hinn.head;
    while(current) {
        this->skra_dyr(current->dyr->afrita());
        current = current->next;
    }
}

Dyragardur& Dyragardur::operator=(Dyragardur& hinn) {
    // Dyragardur j; kallar á default smið
    // Dyragardur k; kallar á default smið
    // k = j; // kallar á gildissetningarvirkjann
    if(this == &hinn) {
        // ef einhver gerir k = k;
        return *this;
    }

    while(this->head) {
        DyraNode* new_head = this->head->next;
        // ef við hefðum ekki gert destructor í node þá hefði þessi lína þurft að vera:
        // delete this->head->dyr;
        delete this->head;
        this->head = new_head;
    }

    DyraNode* current = hinn.head;
    while(current) {
        this->skra_dyr(current->dyr->afrita());
        current = current->next;
    }
    return *this;
}

void Dyragardur::skra_dyr(Dyr* dyr) {
    DyraNode* new_node = new DyraNode(dyr);
    if(!this->head) {
        this->head = new_node;
    } else {
        if(*dyr < *this->head->dyr) {
            new_node->next = this->head;
            this->head = new_node;
        } else {
            DyraNode* current = this->head;
            while(current->next && *current->next->dyr <= *dyr) {
                current = current->next;
            }
            new_node->next = current->next;
            current->next = new_node;
        }
    }
}

Dyr* Dyragardur::finna_dyr(int id) {
    DyraNode* current = this->head;
    while(current) {
        if(current->dyr->get_id() == id)
            return current->dyr;
        current = current->next;
    }
    return nullptr;
}

bool Dyragardur::skra_dyr(int id, std::string nafn, int aldur, int einkunn) {
    if(this->finna_dyr(id)) // if(this->finna_dyr(id) != nullptr)
        return false;
    this->skra_dyr(new Hundur(id, nafn, aldur, einkunn));
    return true;
}

bool Dyragardur::skra_dyr(int id, std::string nafn, int aldur, std::string eigandi) {
    if(this->finna_dyr(id))
        return true;
    Kottur* kottur = new Kottur(id, nafn, aldur, eigandi);
    this->skra_dyr(kottur);
    return true;
}

std::string Dyragardur::skoda_dyr(int id) {
    Dyr* skoda = this->finna_dyr(id);
    if(skoda) return skoda->to_string();
    else return "Dýr með id: " + std::to_string(id) + " finnst ekki!";
}

std::string Dyragardur::to_string() {
    if(!this->head)
        return "Listinn er tómur!!";
    std::string skilastrengur;
    DyraNode* current = this->head;
    while(current) {
        skilastrengur += current->dyr->to_string() + "\n";
        current = current->next;
    }
    return skilastrengur;
}

bool Dyragardur::breyta_aldri_dyrs(int id, int nyr_aldur) {
    DyraNode* current = this->head;
    while(current) {
        if(current->dyr->get_id() == id) {
            current->dyr->set_aldur(nyr_aldur);
            return true;
        }
        current = current->next;
    }
    return false;
}

bool Dyragardur::eyda_dyri(int id, Dyr*& dyr) {
    if(this->head) {
        if(this->head->dyr->get_id() == id) {
            DyraNode* new_head = this->head->next;
            dyr = this->head->dyr;
            this->head->dyr = nullptr;
            delete this->head;
            this->head = new_head;
            return true;
        } else {
            DyraNode* current = this->head;
            DyraNode* prev = nullptr;
            while(current) {
                if(current->dyr->get_id() == id) {
                    prev->next = current->next;
                    dyr = current->dyr;
                    current->dyr = nullptr;
                    delete current;
                    return true;
                }
                prev = current;
                current = current->next;
            }
        }
    }
    return false;
}

Dyragardur::~Dyragardur() {
    while(this->head) {
        DyraNode* new_head = this->head->next;
        delete this->head;
        this->head = new_head;
    }
}
