#include<iostream>
using namespace std;

void Reverse(int arr[], int left, int right){
    if(left >= right) return;
    int temp = arr[left];
    arr[left] = arr[right];
    arr[right] = temp;

    Reverse(arr, left+1, right-1);
}

int main(){
    int arr[] = {1, 2, 3, 4, 5, 6, 7};
    int left = 0, right = sizeof(arr)/sizeof(arr[0])-1;

    for(int i=0; i<=right; i++){
        cout << arr[i] << " ";
    }
    
    Reverse(arr, left, right);

    cout << endl;
    for(int i=0; i<=right; i++){
        cout << arr[i] << " ";
    }

    return 0;
}