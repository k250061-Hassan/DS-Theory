#include <iostream>
using namespace std;

template<typename T>
class Node{

    public:
        T data;
        Node* next;

        Node(){
            cout << "Enter value: ";
            cin >> data;
            this->data = data;
            this->next = nullptr;
        }

};


template<typename T>
class Linked_list{

    private:
        Node<T>* head;
    
    public:
        Linked_list(){
            this->head = nullptr;
        } 
        ~Linked_list(){
            Clear();
        }

    void Insert_at_end(){
        Node<T>* newnode = new Node<T>;

        if(head == nullptr){
            head = newnode;
            return;
        }

        Node<T>* temp = head;
        while(temp->next != nullptr){
            temp = temp->next;
        }
        temp->next = newnode;
    }

    void insert_at_start(){
        Node<T>* newnode = new Node<T>;

        if(head == nullptr){
            head = newnode;
            return;
        }
        
        newnode->next = head;
        head = newnode;
    }

    void insert_at_position(int pos){
        
        Node<T>* temp = head;
        int index = 0;
        
        while(temp != nullptr && index < pos){
            temp = temp->next;
            index++;
        }
        
        if(temp != nullptr){
            Node<T>* newnode = new Node<T>;
            newnode->next = temp->next;
            temp->next = newnode;
        }

    }

    void delete_at_start(){
        if(head == nullptr){
            return;
        }
        
        Node<T>* temp = head;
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

        Node<T>* temp = head;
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
        Node<T>* temp = head;
        while(temp != nullptr){
            cout << temp->data << "->";
            temp = temp->next;
            
        }
        cout << "NULL" << endl;
    }

    void Clear(){
        Node<T>* current = head;
        while(current != nullptr){
            Node<T>* nextnode = current->next;
            delete current;
            current = nextnode;
        }
        head = nullptr;
    }

    bool IsPalindrome(){
    if(head == nullptr || head->next == nullptr) return true;

    // Step 1: count nodes
    int count = 0;
    Node<T>* temp = head;
    while(temp != nullptr){
        count++;
        temp = temp->next;
    }

    // Step 2: copy into array
    int* arr = new int[count];
    temp = head;
    int i = 0;
    while(temp != nullptr){
        arr[i++] = temp->data;
        temp = temp->next;
    }

    // Step 3: two-pointer comparison from both ends
    int left = 0, right = count - 1;
    bool result = true;
    while(left < right){
        if(arr[left] != arr[right]){
            result = false;
            break;
        }
        left++;
        right--;
    }

    delete[] arr;
    return result;
}

};

int main(){

    Linked_list<char> LL;
    
    LL.Insert_at_end();
    LL.Insert_at_end();
    LL.Insert_at_end();
    LL.Insert_at_end();
    LL.Insert_at_end();
    LL.Display_all();
    
    if(LL.IsPalindrome()){
        cout << "The Linked List is a palindrome!";
    }
    else{
        cout << "The Linked List is not a palindrome!";
    }
    
   
}