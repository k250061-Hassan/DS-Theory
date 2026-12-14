#include <iostream>

using namespace std;

class Node{
    public:
        int data;
        Node* next;

        Node(int d) : data(d), next(nullptr) {}
};

class CircularLL{
    Node* head;
    CircularLL(){head = nullptr; head->next = head; }

    void insert_at_end(int data){
        Node* newnode = new Node(data);
        Node* temp = head;
        while(temp->next == head){
            temp = temp->next;
        }
        newnode->next = head;
        temp->next= newnode;
    }

    void insert_at_start(int data){
        Node* newnode = new Node(data);
        Node* temp = head;
        while(temp->next != head){
            temp = temp->next;
        }
        temp->next = newnode;
        newnode->next = head;
        head = newnode;
    }

    void delete_at_start(){
        if(head == nullptr) return;
        if(head->next == head){
            delete head;
            head == nullptr;
            return;
        }

        Node* temp = head;
        while(temp->next != head){
            temp = temp->next;
        }
        Node* todelete = head;
        head = head->next;
        temp->next = head;
        delete todelete;

    }

    void delete_at_end(){
        if(head == nullptr) return;
        if(head->next == head){
            delete head;
            head = nullptr;
            return;
        }

        Node* temp = head;
        while(temp->next->next != head){
            temp = temp->next;
            Node* todelete = temp->next;
            temp->next = head;
            delete todelete;
        }
    }

    

};