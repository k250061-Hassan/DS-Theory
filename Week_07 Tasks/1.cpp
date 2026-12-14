#include <iostream>
using namespace std;

int Sum(int arr[], int i, int size){
    if(i >= size ) return 0;
    return arr[i] + Sum(arr, i+1, size);
}

int main(){

    int arr[] = {1, 2, 3, 4, 5};
    int size = sizeof(arr)/sizeof(arr[0]); 
    int sum = Sum(arr, 0, size);
    cout << sum << endl;

    return 0;
}