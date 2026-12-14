#include <iostream>
using namespace std;

class Stack{

    public:
        string arr[4];
        int top = -1;

        bool isEmpty() {return top == -1;}
        bool isFull() {return top == 4;}

        void Push(string task){
            if(isFull()) return;
            arr[++top] = task;
        }
        string Pop(){
            if(isEmpty()) return "No task to remove";
            else return arr[top--];
        }

        void Display(){
            cout << "|";
            for (int i=0; i<4; i++){
                cout  << "Task " << i << ". " << arr[i] << "\n";
            }
            cout << "\n";
        }


};

int main(){

    Stack S1;
    S1.Push("Reply to Emails");
    S1.Push("Attend Meetings");
    S1.Push("Complete Report");
    S1.Push("Submit Assignment");

    string arr[4];
    for(int i=0; i<4; i++){
        if(i == 1) {if(S1.isEmpty()) cout << "Stack is Empty!\n";}
        arr[i] = S1.Pop();
    }

    for(int i=0; i<4; i++){
        cout << arr[i] << endl;
    }

}