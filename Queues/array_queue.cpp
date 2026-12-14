#include<iostream>
using namespace std;

class Queue{

    public:
        int arr[5];
        int front;
        int rear;

        Queue(){front = 0; rear = -1;}

        void Enqueue(int value){
            if(rear == 4) return;
            arr[++rear] = value; 
        }

        int Dequeue(){
            if(front > rear) return -1;
            int value = arr[front++];
            return value;
        }

        void peek(){
            if(front > rear) return;
            cout << "Top Element: " << arr[front] << endl;
        }

};