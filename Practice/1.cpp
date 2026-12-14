#include <iostream>
using namespace std;


class Stack{
    
    public:
    static const int SIZE = 9;
    char arr[SIZE];
    int size = sizeof(arr)/sizeof(arr[0]);
    int top = -1;
    
        bool isEmpty() {return top == -1;}
        bool isFull() {return top == size-1;}

        void Push(char letter){
            if(isFull()) return;
            arr[++top] = letter;
        }
        char Pop(){
            if(isEmpty()) return -1;
            return arr[top--];
        }

        void Display(){
            cout << "|";
            for (int i=0; i<size; i++){
                cout << arr[i] << "|";
            }
            cout << "\n";
        }

        bool isPalindrome(){
            if(top == 0) return true;
            for(int i=0; i<=top; i++){                
                if(arr[i] != Pop()) return false;
            }
            return true;
        }


};

int main(){
    Stack S1;
    string str = "BORROWROB";
    for(auto ch : str){
        S1.Push(ch);
    }

    S1.Display();
    if(S1.isPalindrome()) cout << "Given string is palindrome!\n";
    else cout << "Given string is not a palindrome!\n";

}