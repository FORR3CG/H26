#include <iostream>
#include <string>

using namespace std;

struct Nemandi {
    string nafn;
    int einkunn;
    Nemandi() = default;
    Nemandi(string nafn, int einkunn) {
        this->nafn = nafn;
        this->einkunn = einkunn;
    }
    unsigned long hash() {
        unsigned long hash_gildi = 0;
        for(unsigned long i = 0; i < this->nafn.length(); i++) {
            hash_gildi = 37 * hash_gildi + this->nafn[i];
        }
        return hash_gildi;
    }

    string to_string() {
        return this->nafn + " - " + std::to_string(this->einkunn);
    }
};

struct Node {
    Nemandi data;
    Node* next;
    Node() {
        this->data = Nemandi();
        this->next = nullptr;
    }
    Node(Nemandi nemandi) {
        this->data = nemandi;
        this->next = nullptr;
    }
};

class HashTafla {
    private:
        Node** taflan;
        int staerd;
    public:
        HashTafla(int staerd = 13) {
            this->staerd = staerd;
            this->taflan = new Node*[this->staerd]();
        }

        void skra_nemanda(Nemandi nemandi) {
            int idx = nemandi.hash() % this->staerd;
            Node* new_node = new Node(nemandi);
            new_node->next = this->taflan[idx];
            this->taflan[idx] = new_node;
        }

        void skra_nemanda(string nafn, int einkunn) {
            this->skra_nemanda(Nemandi(nafn, einkunn));
        }

        bool fjarlaegja_nemanda(Nemandi& nemandi) {
            int idx = nemandi.hash() % this->staerd;
            if(this->taflan[idx]) {
                if(this->taflan[idx]->data.nafn == nemandi.nafn) {
                    nemandi = this->taflan[idx]->data;
                    Node* new_head = this->taflan[idx]->next; 
                    delete this->taflan[idx];
                    this->taflan[idx] = new_head;
                    return true;
                } else {
                    Node* current = this->taflan[idx];
                    Node* prev = nullptr;
                    while(current && current->data.nafn != nemandi.nafn) {
                        prev = current;
                        current = current->next;
                    }
                    if(current) {
                        nemandi = current->data;
                        prev->next = current->next;
                        delete current;
                        return true;
                    }
                }

            } 
            return false;
        }

        void prenta_lista() {
            for(int i = 0; i < this->staerd; i++) {
                Node* current = this->taflan[i];
                while(current) {
                    cout << current->data.to_string() << endl;
                    current = current->next;
                }
            }
        }

        ~HashTafla() {
            for(int i = 0; i < this->staerd; i++) {
                while(this->taflan[i]) {
                    Node* new_head = this->taflan[i]->next;
                    delete this->taflan[i];
                    this->taflan[i] = new_head;
                }
            }
            delete [] this->taflan;
        }
};

unsigned long hakka_fall(string texti) {
    unsigned long hakka_gildi = 0;
    for(unsigned long i = 0; i < texti.length(); i++) {
        hakka_gildi = 37 * hakka_gildi + texti[i];
    }
    return hakka_gildi;
}

int main() {
    HashTafla ht(3);
    ht.skra_nemanda("Geir", 7);
    ht.skra_nemanda("Konni", 8);
    ht.skra_nemanda("Gauti", 9);
    ht.skra_nemanda("Gunnar", 10);
    Nemandi nemi("abc", 0);
    if(ht.fjarlaegja_nemanda(nemi)) {
        cout << nemi.to_string() << endl;
    } else  {
        cout << "Fann ekki nemanda!!" << endl;
    }
    return 0;
}