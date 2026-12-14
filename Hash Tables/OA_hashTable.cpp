#include<iostream>
using namespace std;

enum State  {OCCUPIED, DELETED, EMPTY};

class HashTable{

    int size, count, mode;
    int* keys;
    State* state;

    void init(){
        keys = new int[size];
        state = new State[size];
        for(int i=0;i <size; i++) state[i] = EMPTY;
        count = 0;
    }

    int hash1(int key) { return key % size; }
    int hash2(int key) { return 7 - (key%7);}

    int probe(int key, int j) {
        if(mode == 1) return (hash1(key) + j) % size;
        else if(mode == 2) return (hash1(key) + j*j) % size;
        return (hash1(key) + j*hash2(key)) % size;
    }

    bool isPrime(int n){
        if(n < 2) return false; 
        for(int i=2; i*i <= n; i++){
            if(n % i == 0) return false;
        }
        return true;
    }

    int nextPrime(int n){
        while(!isPrime(n)) n++;
        return n;
    }

    public:
        HashTable(int s, int m) : size(s), mode(m) { init(); }
        ~HashTable() { delete[] keys; delete[] state; }

        double loadFactor() { return double(count)/size; }

        void rehash(){
            int oldsize = size;
            int* oldKeys = keys;
            State* oldstate = state;

            size = nextPrime(2 * oldsize);
            init();
            cout << "Rehashing: \n";

            for(int i=0; i<oldsize; i++){
                if(oldstate[i] == OCCUPIED)
                    insert(oldKeys[i]);
            }

            delete[] oldKeys;
            delete[] oldstate;
        }

        bool insert(int key){
            if(loadFactor() >= 0.7) rehash();
            for(int j=0; j<size; j++){
                int idx = probe(key, j);
                if(state[idx] != OCCUPIED){
                    keys[idx] = key;
                    state[idx] = OCCUPIED;
                    count++;
                    return true;
                }    
            }
            cout << "Could not insert: " << key << endl;
            return false;
        }

        int search(int key){
            for(int j=0; j<size; j++){
                int idx = probe(key, j);
                if(state[idx] == EMPTY) return -1;
                if(state[idx] == OCCUPIED && keys[idx] == key) return idx;
            }
            return -1;
        }

        void remove(int key){
            int idx = search(key);
            if(idx == -1) return;
            state[idx] = DELETED;
            count--;
        }

        void Display(){
            for(int i=0; i<size; i++){
                cout << "[" << i << "] ";
                if(state[i] == OCCUPIED) cout << keys[i] << endl;
                else if(state[i] == DELETED) cout << "(deleted)\n";
                else cout << "-\n";
            }
        }
};

int main() {
    HashTable ht(7, 3);
    int keys[] = {50, 700, 76, 85, 92};
    for (int i = 0; i < 5; i++) ht.insert(keys[i]);
    ht.Display();
    cout << "Index of 92: " << ht.search(92) << endl;
    
    return 0;
}