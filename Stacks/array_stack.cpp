#include <iostream>
using namespace std;

class Stack{

    public:
        int arr[5];
        int top;

        Stack(){top = -1;}

        void push(int value){
            if(top == 4) return;
            arr[++top] = value;
        }

        int pop(){
            if(top == -1) return;
            return arr[top--];
        }
        void peek(){
            if(top == -1) {cout << "Stack is empty!"; return;}
            cout << "Top Element: " << arr[top] << endl;
        }

        bool isEmpty()  {return top == -1;}
        bool isFull()   {return top == 4;}

};