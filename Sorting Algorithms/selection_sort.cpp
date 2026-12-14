#include <iostream>
using namespace std;

int main(){

    int arr[] = {170, 45, 75, 90, 802,2,25,66};
    int n = sizeof(arr) / sizeof(arr[0]);

    for(int i=0; i<n; i++){
        cout << arr[i] << " ";
    }
    cout << "\n";

    for(int i=0; i<n-1; i++){

        int mean_index = i;
        
        for(int j=i+1; j<n; j++){
            if(arr[j] < arr[mean_index]){
                mean_index = j;
            }
        }
        
        int temp = arr[i];
        arr[i] = arr[mean_index];
        arr[mean_index] = temp;
    }

    for(int i=0; i<n; i++){
        cout << arr[i] << " ";
    }
    cout << "\n";


    return 0;
}