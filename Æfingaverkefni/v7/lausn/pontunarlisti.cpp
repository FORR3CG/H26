#include "pontunarlisti.hpp"

PontunarListi::PontunarListi() {
    this->head = nullptr;
}

/* 
PontunarListi::PontunarListi(PontunarListi& annar) {
    this->head = nullptr;
    Node* annar_current = annar.head;
    while(annar_current) {
        this->setja_i_lista(annar_current->pontun);
        annar_current = annar_current->next;
    }
}

PontunarListi& PontunarListi::operator=(PontunarListi& annar) {
    if(this == &annar) return *this;
    while(this->head) {
        Node* nytt_head = this->head->next;
        delete this->head;
        this->head = nytt_head;
    }
     Node* annar_current = annar.head;
    while(annar_current) {
        this->setja_i_lista(annar_current->pontun);
        annar_current = annar_current->next;
    }
    return *this;
}  
*/

void PontunarListi::setja_i_lista(Pontun pontun) {
    Node* ny_pontun = new Node(pontun);
    if(!this->head) {
        this->head = ny_pontun;
    } else {
        if(pontun < this->head->pontun) {
            ny_pontun->next = this->head;
            this->head = ny_pontun;
        } else {
            Node* current = this->head;
            Node* prev = nullptr;
            while(current && current->pontun <= pontun) {
                prev = current;
                current = current->next;
            }
            ny_pontun->next = current;
            prev->next = ny_pontun;
        }
    }
}

void PontunarListi::setja_i_lista(int numer, std::string vidskiptavinur, int afhendingartimi) {
    this->setja_i_lista(Pontun(numer, vidskiptavinur, afhendingartimi));
}
bool PontunarListi::taka_fremsta(Pontun& pontun) {
    if(!this->head) {
        return false;
    } else {
        pontun = this->head->pontun;
        Node* nytt_head = this->head->next;
        delete this->head;
        this->head = nytt_head;
        return true;
    }
}
std::string PontunarListi::to_string() {
    if (!this->head) {
        return "Engar pantanir bíða afgreiðslu";
    }

    std::string skilastrengur;
    Node* current = head;
    while (current) {
        skilastrengur += current->pontun.to_string();
        current = current->next;
        if (current) {
            skilastrengur += '\n';
        }
    }

    return skilastrengur;
}
PontunarListi::~PontunarListi() {
    while(this->head) {
        Node* nytt_head = this->head->next;
        delete this->head;
        this->head = nytt_head;
    }
}

std::ostream& operator<<(std::ostream& out, PontunarListi& listi) {
    return out << listi.to_string();
}
