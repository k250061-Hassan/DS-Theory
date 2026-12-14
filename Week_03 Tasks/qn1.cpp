#include <iostream>
using namespace std;

class Node{

    public:
        int data;
        Node* next;

        Node(){
            cout << "Enter value: ";
            cin >> data;
            this->data = data;
            this->next = nullptr;
        }

};


class Linked_list{

    private:
        Node* head;
    
    public:
        Linked_list(){
            this->head = nullptr;
        } 
        ~Linked_list(){
            Clear();
        }

    void Insert_at_end(){
        Node* newnode = new Node;

        if(head == nullptr){
            head = newnode;
            return;
        }

        Node* temp = head;
        while(temp->next != nullptr){
            temp = temp->next;
        }
        temp->next = newnode;
    }

    void insert_at_start(){
        Node* newnode = new Node;

        if(head == nullptr){
            head = newnode;
            return;
        }
        
        newnode->next = head;
        head = newnode;
    }

    void insert_at_position(int pos){
        
        Node* temp = head;
        int index = 0;
        
        while(temp != nullptr && index < pos){
            temp = temp->next;
            index++;
        }
        
        if(temp != nullptr){
            Node* newnode = new Node;
            newnode->next = temp->next;
            temp->next = newnode;
        }

    }

    void delete_at_start(){
        if(head == nullptr){
            return;
        }
        
        Node* temp = head;
        head = head->next;
        delete temp;
    } 

    void delete_at_end(){
        if(head == nullptr){
            return;
        }
        if(head->next == nullptr){
            delete head;
            head = nullptr;
            return;
        }

        Node* temp = head;
        while(temp->next->next != nullptr){
            temp = temp->next;
        }
        delete temp->next;
        temp->next = nullptr;
    }

    void Display_all(){
        if(head == nullptr){
            cout << "LIst is empty!\n";
        }
        Node* temp = head;
        while(temp != nullptr){
            cout << temp->data << "->";
            temp = temp->next;
            
        }
        cout << "NULL" << endl;
    }

    void Clear(){
        Node* current = head;
        while(current != nullptr){
            Node* nextnode = current->next;
            delete current;
            current = nextnode;
        }
        head = nullptr;
    }

    void Modify_List(){
    if(head == nullptr) return;

    Node* evenStart = nullptr;
    Node* evenEnd   = nullptr;
    Node* oddStart  = nullptr;
    Node* oddEnd    = nullptr;

    Node* curr = head;

    while(curr != nullptr){
        if(curr->data % 2 == 0){
            if(evenStart == nullptr){
                evenStart = curr;
                evenEnd   = curr;
            } else {
                evenEnd->next = curr;
                evenEnd = curr;
            }
        } else {
            if(oddStart == nullptr){
                oddStart = curr;
                oddEnd   = curr;
            } else {
                oddEnd->next = curr;
                oddEnd = curr;
            }
        }
        curr = curr->next;
    }

    // Edge cases: all evens or all odds
    if(evenStart == nullptr){
        head = oddStart;
        oddEnd->next = nullptr;
        return;
    }
    if(oddStart == nullptr){
        head = evenStart;
        evenEnd->next = nullptr;
        return;
    }

    // General case: join evens -> odds
    evenEnd->next = oddStart;
    oddEnd->next  = nullptr;
    head = evenStart;
}


};

int main(){

    Linked_list LL;
    LL.Insert_at_end();
    LL.Insert_at_end();
    LL.Insert_at_end();
    LL.Insert_at_end();
    LL.Insert_at_end();
    LL.Insert_at_end();
    cout << "-----Initial List-----\n";
    LL.Display_all();
    LL.Modify_List();
    cout << "-----After Modifying-----\n";
    LL.Display_all();

}

