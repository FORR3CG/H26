#include "dyragardurht.hpp"

DyragardurHT::DyragardurHT(int staerd) {
    this->staerd = staerd;
    this->taflan = new DyraNode*[this->staerd]();
}

int DyragardurHT::hash(int id) {
    return id % this->staerd;
}

Dyr* DyragardurHT::finna_dyr(int id) {
    int idx = this->hash(id);
    DyraNode* current = this->taflan[idx];
    while(current) {
        if(current->dyr->get_id() == id)
            return current->dyr;
        current = current->next;
    }
    return nullptr;
}

void DyragardurHT::skra_dyr(Dyr* dyr) {
    int idx = this->hash(dyr->get_id());
    DyraNode* new_node = new DyraNode(dyr);
    new_node->next = this->taflan[idx]; 
    this->taflan[idx] = new_node;
}

bool DyragardurHT::skra_dyr(int id, std::string nafn, int aldur, int einkunn) {
    if(this->finna_dyr(id) != nullptr) return false;
    this->skra_dyr(new Hundur(id, nafn, aldur, einkunn));
    return true;
}

bool DyragardurHT::skra_dyr(int id, std::string nafn, int aldur, std::string eigandi) {
    if(this->finna_dyr(id)) return false;
    this->skra_dyr(new Kottur(id, nafn, aldur, eigandi));
    return true;
}

std::string DyragardurHT::skoda_dyr(int id) {
    Dyr* dyr = this->finna_dyr(id);
    if(dyr) return dyr->to_string();
    return "Dýr með id: " + std::to_string(id) + " fannst ekki!";
}

std::string DyragardurHT::to_string() {
    std::string texti;
    int dyrateljari = 0;
    for(int i = 0; i < this->staerd; i++) {
        DyraNode* current = this->taflan[i];
        while(current) {
            dyrateljari++;
            texti += current->dyr->to_string() + "\n";
            current = current->next;
        }
    }
    if(dyrateljari) // 0 er false, allt annað er true t.d. -1, 89, -8703
        return texti;
    return "Ekkert dýr er skráð í hashtöfluna!";
}

bool DyragardurHT::breyta_aldri_dyrs(int id, int nyr_aldur) {
    int idx = this->hash(id);
    DyraNode* current = this->taflan[idx];
    while(current) {
        if(current->dyr->get_id() == id) {
            current->dyr->set_aldur(nyr_aldur);
            return true;
        }
        current = current->next;
    }
    return false;
}

// skilar true ef dýrið er til og því er eytt. 
// Því er skilað til þess sem kallar á fallið með reference
bool DyragardurHT::eyda_dyri(int id, Dyr*& dyr) {
    int idx = this->hash(id);
    if(this->taflan[idx]) {
        if(this->taflan[idx]->dyr->get_id() == id) {
            dyr = this->taflan[idx]->dyr;
            DyraNode* new_head = this->taflan[idx]->next;
            this->taflan[idx]->dyr = nullptr;
            delete this->taflan[idx];
            this->taflan[idx] = new_head;
            return true;
        } else {
            DyraNode* current = this->taflan[idx];
            DyraNode* prev = nullptr;
            while(current && current->dyr->get_id() != id) {
                prev = current;
                current = current->next;
            }
            if(current) {
                dyr = current->dyr;
                prev->next = current->next;
                current->dyr = nullptr;
                delete current;
                return true;
            }
        }
    }
    return false;
}

DyragardurHT::~DyragardurHT() {
    for(int i = 0; i < this->staerd; i++) {
        while(this->taflan[i]) { // while(this->head)
            DyraNode* new_head = this->taflan[i]->next;
            delete this->taflan[i];
            this->taflan[i] = new_head;
        }
    }
    delete [] this->taflan;
}
