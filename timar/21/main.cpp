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
    listi.setja_fremst(10);
    listi.setja_fremst(20);
    listi.setja_fremst(30);
    listi.setja_fremst(40);
    listi.prenta();
    return 0;
}