#include<iostream>
using namespace std;

int Max(int arr[], int i, int size){
    if(i >= size) return 0;
    int cur = arr[i];
    int max = Max(arr, i+1, size);
    if(cur > max) return cur;
    else    return max;
}

int main(){

    int arr[] = {1, 5, 2, 4, 3};
    int size = sizeof(arr)/sizeof(arr[0]);
    int max = Max(arr, 0, size);
    cout << max << endl;

    return 0;
}