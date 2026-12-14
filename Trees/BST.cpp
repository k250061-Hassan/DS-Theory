#include <iostream>
using namespace std;

struct Node{
    public:
        int value;
        Node* left;
        Node* right;
    Node(int v) : value(v), left(nullptr), right(nullptr) {}
};

Node* insert(Node*& root, int value){

    if(root == nullptr){
        return new Node(value);
    }
    if(value < root->value) root->left = insert(root->left, value);
    else if(value > root->value) root->right = insert(root->right, value);
    return root;
}

void inorder(Node* root){
    if(root == nullptr) return;
    
    inorder(root->left);
    cout << root->value << " ";
    inorder(root->right);
}

Node* findmin(Node* root){
    while(root != nullptr && root->left != nullptr) 
        root = root->left;
    return root;
}

Node* deleteNode(Node* root, int key){
    if(root == nullptr) return nullptr;

    if(key < root->value) root->left = deleteNode(root->left, key);
    else if(key > root->value) root->right = deleteNode(root->right, key);
    else{
        
        if(root->left == nullptr && root->right == nullptr){
            delete root;
            return nullptr;
        }
        if(root->left == nullptr){
            Node* temp = root->right;
            delete root;
            return temp;
        }
        if(root->right == nullptr){
            Node* temp = root->left;
            delete root;
            return temp;
        }
        
        Node* temp = findmin(root->right);
        root->value = temp->value;
        root->right = deleteNode(root->right, temp->value);
    
    }
    return root;
}

int main(){

    Node* root = nullptr;
    int vals[] = {10, 25, 5, 3, 12, 24, 30};
    for (int i = 0; i < 7; i++)
        root = insert(root, vals[i]); 

    cout << endl;
    inorder(root);

    root = deleteNode(root, 10);

    cout << endl;
    inorder(root);

    return 0;
}