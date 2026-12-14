#include <iostream>
using namespace std;

class Node{
    public:
        int data;
        Node* next;

        Node(int d) : data(d), next(nullptr) {}

};

class Stack{
    Node* top;
    
    public:
        Stack() : top(nullptr) {}

        void Push(int data){
            Node* newnode = new Node(data);
            newnode->next = top;
            top = newnode;
        }

        int pop(){
            Node* temp = top;
            if(top == nullptr) return -1;
            top = top->next;
            int value = temp->data;
            delete temp;
            return value;
        }

        void peek(){
            if(top == nullptr) return;
            cout << "Top Node: " << top->data << endl;
        }

        void Display(){
            if(top == nullptr){ cout << "Stack is empty!"; return;}
            Node* temp = top;

            while(temp != nullptr){
                cout << temp->data << "->";
                temp = temp->next;
            }
            cout << "NULL\n";
        }

};