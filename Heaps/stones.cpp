#include<iostream>
using namespace std;

void HeapifyDown(int arr[], int n, int i){
    int largest = i;
    int left = (2 * i) + 1;
    int right = (2 * i) + 2;
    
    if(left < n && arr[left] > arr[largest]) largest = left;
    if(right < n && arr[right] > arr[largest]) largest = right;
    if(largest != i){
        int temp = arr[i];
        arr[i] = arr[largest];
        arr[largest] = arr[i];
        HeapifyDown(arr, n, largest);
    }
}

int extractMax(int arr[], int n){
    
}

void BuildHeap(int arr[], int n){
    for(int i=(n/2)-1; i>=0; i--){
        HeapifyDown(arr, i, 0);
    }
}

int main(){

    int stones[] = {2,7,4,1,8,1};
    int n = 6;
    BuildHeap(stones, n);
    



    return 0;
}