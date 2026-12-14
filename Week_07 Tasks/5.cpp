#include <iostream>
using namespace std;

class Node{
    public:    
        int data;
        Node* next;

        Node(int d) : data(d), next(nullptr) {} 
};

class LinkedList{
    public:
        Node* head;
        LinkedList() : head(nullptr) {}

        void insert(int data){
            Node* newnode = new Node(data);
            Node* temp = head;
            if(head == nullptr){
                head = newnode;
                return;
            }
            while(temp->next != nullptr) temp = temp->next;
            temp->next = newnode;
        }

        void traverse(Node* temp){
            if(temp == nullptr){
            cout << "NULL";
            return;
            }
            cout << temp->data << "->";
            traverse(temp->next);
        }
};

int main(){

    LinkedList L1;
    L1.insert(2);
    L1.insert(4);
    L1.insert(6);
    L1.insert(8);
    L1.insert(10);
    L1.insert(12);

    Node* temp = L1.head;
    L1.traverse(temp);

    return 0;
}