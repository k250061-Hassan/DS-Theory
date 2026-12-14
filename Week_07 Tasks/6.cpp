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

        int Search(Node* temp, int key, int i){
            int index = i;
            if(temp->next == nullptr && temp->data != key) return -1;
            if(temp->data == key) return index; 

            return Search(temp->next, key, index+1);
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
    int index = L1.Search(temp, 8, 1);
    cout<< index << endl;


    return 0;
}