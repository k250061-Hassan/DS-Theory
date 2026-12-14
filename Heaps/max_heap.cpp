#include <iostream>
using namespace std;

void heapifyUp(int arr[], int n, int i){
    int parent = (i-1) / 2;
    if(parent >= 0){
        if(arr[i] > arr[parent]){
            int temp = arr[i];
            arr[i] = arr[parent];
            arr[parent] = temp;
            heapifyUp(arr, n, parent);
        }
    }
    
}

void heapifyDown(int arr[], int n, int i){
    int largest = i;
    int left = (2*i) + 1;
    int right = (2*i) + 2;

    if(left < n && arr[left] > arr[largest]) 
        largest = left;
    if(right < n && arr[right] > arr[largest])
        largest = right;
    if(largest != i){
        int temp = arr[i];
        arr[i] = arr[largest];
        arr[largest] = temp;
        heapifyDown(arr, n, largest);
    }

}

int extractMax(int arr[], int& n){
    if(n == 0) return -1;
    int max = arr[0];
    arr[0] = arr[n-1];
    n--;
    heapifyDown(arr, n, 0);
    return max;
}

int getMax(int arr[]){
    return arr[0];
}

void insert(int arr[], int& n, int key){
    arr[n++] = key;
    heapifyUp(arr, n, 0);
}


void printheap(int arr[], int n){
    for(int i=0; i<n; i++){
        cout << arr[i] << " ";
    }
    cout << endl;
}

void buildMaxHeap(int arr[], int n){
    for(int i = (n/2)-1; i >= 0; i--){
        heapifyDown(arr, n, i);
    }
}

void HeapSort(int arr[], int n){
    buildMaxHeap(arr, n);
    for(int i = n-1; i >= 0; i--){
        swap(arr[0], arr[i]);
        heapifyDown(arr, i, 0);
    }
}

int main(){

    int arr[] = {40, 10, 30, 50, 20, 60, 15};
    int n = 7;
    printheap(arr, n);
    HeapSort(arr, n);
    printheap(arr, n);
    

    return 0;
}