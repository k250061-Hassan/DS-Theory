#include <iostream>
using namespace std;

struct Node{
    int value;
    Node* left;
    Node* right;
    Node(int v) : value(v), left(nullptr), right(nullptr) {}
};


    void insert(Node*& root, int value){
        Node* newnode = new Node(value);

        if(root == nullptr){
            root = newnode;
            return;
        }

        Node* queue[100];
        int front = 0, rear = 0;
        queue[rear++] = root;

        while(front < rear){
            Node* temp = queue[front++];
            
            if(temp->left == nullptr){
                temp->left = newnode;
                return;
            }else{
                queue[rear++] = temp->left;
            }

            if(temp->right == nullptr){
                temp->right = newnode;
                return;
            }else{
                queue[rear++] = temp->right;
            }
        }
    }

    void deleteDeepest(Node* root, Node* last){
        Node* queue[100];
        int front = 0, rear = 0;
        queue[rear++] = root;

        while(front < rear){
            Node* cur = queue[front++];

            if(cur->left == last){
                cur->left = nullptr;
                delete last;
                return; 
            }
            
            if(cur->right == last){
                cur->right = nullptr;
                delete last;
                return; 
            }
            if(cur->left) queue[rear++] = cur->left;
            if(cur->right) queue[rear++] = cur->right;
        }
    }

    void deleteNode(Node*& root, int key){
        if(root == nullptr) return;
        if(root->left == nullptr && root->right == nullptr){
            if(root->value == key){
                delete root;
                root = nullptr;
            }
            return;
        }

        Node* queue[100];
        int front = 0, rear = 0;
        queue[rear++] = root;
        
        Node* target = nullptr;
        Node* temp = nullptr;

        while(front < rear){
            temp = queue[front++];
            if(target == nullptr && temp->value == key) target = temp;
            if(temp->left) queue[rear++] = temp->left;
            if(temp->right) queue[rear++] = temp->right;
        }

        if(target == nullptr) return;
        target->value = temp->value;
        deleteDeepest(root, temp);
    }
    

    void preorder(Node* root){
        if(root == nullptr)
            return ;
        cout << root->value << " ";
        preorder(root->left);
        preorder(root->right);
    }

    void inorder(Node* root){
        if(root == nullptr)
            return ;
        inorder(root->left);
        cout << root->value << " ";
        inorder(root->right);
    }

    void postorder(Node* root){
        if(root == nullptr)
            return ;
        postorder(root->left);
        postorder(root->right);
        cout << root->value << " ";
    }


int main(){

    Node* root = nullptr;
    insert(root, 10);
    insert(root, 25);
    insert(root, 5);
    insert(root, 3);
    insert(root, 12);
    insert(root, 24);
    insert(root, 30);

    deleteNode(root, 12);
    deleteNode(root, 24);

    cout << "\nPreOrder: \n";
    preorder(root);

    cout << "\nInOrder: \n";
    inorder(root);

    cout << "\nPostOrder: \n";
    postorder(root);

    return 0;
}