#include <iostream>
using namespace std;

int main(){

    int arr[] = {170, 45, 75, 90, 802,2,25,66};
    int n = sizeof(arr) / sizeof(arr[0]);

    for(int i=0; i<n; i++){
        cout << arr[i] << " ";
    }
    cout << "\n";

    for(int i=1; i<n; i++){
        int key = arr[i];
        int j = i-1;
        
        while (j >= 0 && arr[j] > key)
        {
            arr[j+1] = arr[j];
            j--;
        }
        arr[j+1] = key;
        
        for(int i=0; i<n; i++){
            cout << arr[i] << " ";
        }
        cout << "\n";
    }

    




    return 0;
}