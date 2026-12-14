#include <iostream>
using namespace std;

class Node{
    
    public:     
        int data;   
        Node* next;
        Node* prev;

    Node(int d) : data(d) , next(nullptr), prev(nullptr) {}

};

class Doubly{
    
    Node* head;
    Node* tail;

    Doubly(){head == nullptr ; tail == nullptr;}

    void insert_at_end(int data){
        Node* newnode = new Node(data);
        
         if(head == nullptr){
            head = newnode;
            tail = newnode;
            head->next = head;
            head->prev = head;
        }else{
            newnode->next = head;
            head->prev = newnode;
            newnode->prev = tail;
            tail->next = newnode;
            tail = newnode;
        }
    }

    void insert_at_start(int data){
        Node* newnode = new Node(data);
        
        if(head == nullptr){
            head = newnode;
            tail = newnode;
            head->next = head;
            head->prev = head;
        }else{
            newnode->next = head;
            newnode->prev = tail;
            head->prev = newnode;
            tail->next = newnode;
            head = newnode;
        }
    }

    void insert_at_pos(int data, int pos){
        Node* newnode = new Node(data);
        Node* temp = head;

        if(pos < 1) return;
        if(pos == 1){ insert_at_start(data); return; }

        for(int i=1; i< pos-1 && temp != nullptr; i++) temp = temp->next;
        if(temp == nullptr) return;
        if(temp == tail) {insert_at_end(data); return; };
        
        newnode->next = temp->next;
        newnode->prev = temp;
        temp->next->prev = newnode;
        temp->next = newnode;

    }

    void delete_at_start(){
        Node* temp = head;
        if(head == nullptr) return;
        if(head == tail) {head == nullptr; tail = nullptr;}
        head = head->next;
        head->prev = tail;
        tail->next = head;
        delete temp;
    }

    void delete_at_end(){
        Node* temp = tail;
        if(head == nullptr) return;
        if(head == tail) {head == nullptr; tail = nullptr;}
        tail = tail->prev;
        tail->next = head;
        head->prev = tail;
        delete temp;
    }

    void delete_at_pos(int pos){
        if(pos < 1) return;
        if(pos == 1) {delete_at_start(); return;}
        
        Node* temp = head;
        for(int i=1; i<pos && temp != nullptr; i++){
            temp = temp->next;
        }
        if(temp == tail) {delete_at_end(); return;}
        temp->next->prev = temp->prev;
        temp->prev->next = temp->next;
        delete temp;
    }

};