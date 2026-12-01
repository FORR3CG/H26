#include <iostream>

using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int data) {
        this->data = data;
        this->next = nullptr;
    }
};

class LinkedList {
    private:
        Node* head;
    public:
        LinkedList() {
            this->head = nullptr;
        }

        void setja_fremst(int data) { // pushFront
            Node* new_node = new Node(data);
            if(this->head == nullptr) // if(!this->head)
                // listinn er tómur
                this->head = new_node;
            else {
                new_node->next = this->head;
                this->head = new_node;
            }
        }

        void eyda_fremst() { // popFront
            if(this->head != nullptr) { // if(this->head)
                Node* new_head = this->head->next;
                delete this->head;
                this->head = new_head;
            }
        }

        void setja_aftast(int data) { // pushBack
            Node* new_node = new Node(data);
            if(!this->head) { // if(this->head == nullptr)
                this->head = new_node;
            } else {
                Node* current = this->head;
                Node* prev = nullptr;
                while(current) { // while(current != nullptr)
                    prev = current;
                    current = current->next;
                }
                prev->next = new_node;
            }
        }

        void eyda_aftast() {
            if(this->head) { // if(this->head != nullptr)
                if(this->head->next == nullptr) { // if (!this->head->nullptr)
                    // það er bara eitt Node í listanum
                    delete this->head;
                    this->head = nullptr;
                    // eða kalla á eyda_fremst()
                } else {
                    // það eru tvö eða fleiri Node í listanum
                    Node* current = this->head;
                    Node* prev = nullptr;
                    while(current->next) { // while(current->next != nullptr)
                        prev = current;
                        current = current->next;
                    }
                    delete current;
                    prev->next = nullptr;
                }
            }
        }

        void setja_radad(int data) {
            Node* new_node = new Node(data);
            if(!this->head) {
                this->head = new_node;
            } else {
                if(data <= this->head->data) {
                    new_node->next = this->head;
                    this->head = new_node;
                } else {
                    Node* current = this->head;
                    Node* prev = nullptr;
                    while(current && current->data < data) {
                        prev = current;
                        current = current->next;
                    }
                    new_node->next = current;
                    prev->next = new_node;
                }
            }
        }

        void prenta() {
            Node* current = this->head;
            while(current) { // while(current != nullptr)
                cout << current->data << " ";
                current = current->next;
            }
            cout << endl;
        }

        ~LinkedList() {
            while(this->head) { // while(this->head != nullptr)
                Node* new_head = this->head->next;
                delete this->head;
                this->head = new_head;
                // eða kalla á eyda_fremst fallið
            }
        }
};

int main() {
    LinkedList listi;
    listi.setja_radad(10);
    listi.setja_radad(40);
    listi.setja_radad(20);
    listi.setja_radad(60);
    listi.setja_radad(50);
    listi.setja_radad(30);
    listi.prenta();
    return 0;
}