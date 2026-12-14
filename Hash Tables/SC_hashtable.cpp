#include <iostream>
using namespace std;

struct Hnode{
    int value;
    Hnode* next;
    public:
        Hnode(int v) : value(v), next(nullptr) {}
};

class HashTable{

    int size;
    Hnode** table;

    int hash(int key){ return (key % size); }

    public:
        HashTable(int s){
            this->size = s;
            table = new Hnode*[size];
            for(int i=0;i<size; i++) table[i] = nullptr; 
        }
        ~HashTable(){
            for(int i=0; i<size; i++){
                Hnode* cur = table[i];
                while(cur != nullptr){
                    Hnode* temp = cur;
                    cur = cur->next;
                    delete temp;
                }
            }
            delete[] table;
        }

        void insert(int key){
            int idx = hash(key);
            Hnode* n = new Hnode(key);
            n->next = table[idx];
            table[idx] = n;
        }

        bool search(int key){
            Hnode* cur = table[hash(key)];
            while(cur != nullptr){
                if(cur->value == key) return true;
                cur = cur->next;
            }
            return false;
        }

        void remove(int key){
            int idx = hash(key);
            Hnode* cur = table[idx];
            Hnode* prev = nullptr;
            while(!cur && cur->value != key){
                prev = cur;
                cur = cur->next;
            }
            if(!cur) { cout << key << " not found!"<< endl; return; }
            if(prev) prev->next = cur->next;
            else table[idx] = cur->next;
            delete cur;
        }

        void Display(){
            for(int i=0; i<size; i++){
                Hnode* cur = table[i];
                cout << "[" << i << "] ";
                while(cur){
                    cout << cur->value << "->";
                    cur = cur->next;
                }
                cout << "NULL" << endl;
            }
        }

};

int main() {
    
    HashTable ht(7);
    int keys[] = {50, 700, 76, 85, 92, 73, 101};
    for (int i = 0; i < 7; i++) ht.insert(keys[i]);
    ht.Display();
    cout << ht.search(92) << endl;
    ht.remove(85);
    ht.Display();

    return 0;
}