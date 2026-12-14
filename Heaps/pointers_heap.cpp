#include<iostream>
using namespace std;

class Node{
    
    public:
    int data;
    Node* left;
    Node* right;
    Node* parent;
        Node(int d) : data(d), left(nullptr), right(nullptr), parent(nullptr) {}
};

class Queue{
    int front, rear;
    Node* arr[100];
    public:
        Queue() : front(0), rear(0) {}
        
        bool isEmpty(){
            return front == rear;
        }
        void push(Node* node){
            if(rear < 100) arr[rear++] = node;
        }
        Node* pop(){
            if(isEmpty()) return nullptr;
            return arr[front++];
        }
};

class Heap{

    Node* root;
    public:
        Heap() : root(nullptr) {}
        
        Node* getLastNode(){
            if(root == nullptr) return nullptr;
            Queue q;
            q.push(root);
            Node* temp = nullptr;
            while(!q.isEmpty()){
                temp = q.pop();
                if(temp->left != nullptr) q.push(temp->left);
                if(temp->right != nullptr) q.push(temp->right);
            }
            return temp;
        }
        
        void insert(int data){
            Node* newnode = new Node(data);
            if(root == nullptr) {
                root = newnode;
                return;
            }
            Queue q;
            q.push(root);
            Node* temp = nullptr;
            
            while(!q.isEmpty()){
                temp = q.pop();
                if(temp->left == nullptr){
                    temp->left = newnode;
                    newnode->parent = temp;
                    heapifyUp(temp->left);
                    return;
                }else q.push(temp->left);
                
                if(temp->right == nullptr){
                    temp->right = newnode;
                    newnode->parent = temp;
                    heapifyUp(temp->right);
                    return;
                }else q.push(temp->right);
            }
        }

        void heapifyUp(Node* node){
            if(node == nullptr || node->parent == nullptr) return;
            if(node->data < node->parent->data){
                int temp = node->data;
                node->data = node->parent->data;
                node->parent->data = temp;
                heapifyUp(node->parent);
            } 
        }

        int getMin(){
            if(root == nullptr)
                return -1;
            return root->data;
        }

        void heapifyDown(Node* node){
            if(node == nullptr) return;
            Node* smallest = node;
            if(node->left != nullptr && node->left->data < smallest->data) 
                smallest = node->left;
            if(node->right != nullptr && node->right->data < smallest->data)   
                smallest = node->right;
            if(smallest != node){
                int temp = node->data;
                node->data = smallest->data;
                smallest->data = temp;
                heapifyDown(smallest);
            } 
        }

        int extractMin(){
            if(root == nullptr) return -1;

            Node* last = getLastNode();
            int minValue = root->data;
            
            if(last == root){
                delete root;
                root = nullptr;
                return minValue;
            }
            root->data = last->data;
            Node* p = last->parent;
            if(p->left == last) p->left = nullptr;
            else p->right = nullptr;
            
            delete last;
            heapifyDown(root);
            return minValue;
        }

        void Display(){
            if(root == nullptr) {
                cout << "Heap is empty!\n";
                return;
            }
            
            cout << "Heap: \n";
            Queue q;
            q.push(root);
            
            while(!q.isEmpty()){
                Node* temp = q.pop();
                cout << temp->data << " ";
                if(temp->left != nullptr) q.push(temp->left);
                if(temp->right != nullptr) q.push(temp->right);
            }
            cout << endl;
        }

};

int main(){

    Heap h;
    h.insert(40);
    h.insert(20);
    h.insert(10);
    h.insert(50);
    h.insert(5);
    h.insert(15);

    h.Display();
    cout << "Min: " << h.extractMin() << endl;
    h.Display();


    return 0;
}