#include <iostream>
using namespace std;

class Node{
    public:
        int data;
        Node* next;
        Node(int d) : data(d), next(nullptr) {}

};

class Queue{
    Node* front; Node* rear;

    public:
        Queue() : front(nullptr), rear(nullptr) {}

        void Enqueue(int data){
            Node* newnode = new Node(data);
            if(front == nullptr) front = rear = newnode;
            else{rear->next = newnode;
            rear = newnode;
            } 
        }

        int Dequeue(){
            if(front == nullptr) return -1;
            Node* temp = front;
            front = front->next;
            int value = temp->data;
            if(front == nullptr) rear == nullptr;
            delete temp;
            return value;
        }

        void peek(){
            if(front == nullptr) {cout << "Queue is empty!\n"; return;};
            cout << "Front Element: " << front->data << endl;
        }

};