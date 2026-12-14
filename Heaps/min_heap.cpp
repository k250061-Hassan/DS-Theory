#include <iostream>
using namespace std;

void heapifyUp(int arr[], int i){
    while(i > 0){
        int parent = (i-1)/2;
        if(arr[i] < arr[parent]){
            int temp = arr[i];
            arr[i] = arr[parent];
            arr[parent] = temp;
            i = parent;
        }
        else   break;
    }
}

void insert(int arr[], int& n, int key){
    arr[n++] = key;
    heapifyUp(arr, n-1);
}

void printheap(int arr[], int n){
    for(int i=0; i<n; i++)
        cout << arr[i] << " ";
    cout << endl;
}

void heapifyDown(int arr[], int size, int i){
        int smallest = i;
        int left = (2 * i) + 1;
        int right = (2 * i) + 2;
        
        if(left < size && arr[left] < arr[smallest])
            smallest = left;
        if(right < size && arr[right] < arr[smallest])
            smallest = right;
        
        if(smallest != i) {
            int temp = arr[i];
            arr[i] = arr[smallest];
            arr[smallest] = temp;
            heapifyDown(arr, size, smallest);
        }

}

int extractMin(int arr[], int& n){
    if(n == 0) return -1;
    
    int min = arr[0];
    arr[0] = arr[n-1];
    n--;
    heapifyDown(arr, n, 0);

    return min;
}

void buildMinHeap(int arr[], int n){
    for(int i=(n/2)-1; i>=0; i--){
        heapifyDown(arr, n, i);
    }
}

int getMin(int arr[])
    {return arr[0];}


int main(){

    int arr[] = {40, 10, 30, 50, 20, 60, 15};
    int n = 7;
    printheap(arr, n);
    buildMinHeap(arr, n);
    printheap(arr, n);


    return 0;
}