#include <iostream>
using namespace std;

int main(){

    int arr[] = {170, 45, 75, 90, 802,2,25,66};
    int n = sizeof(arr) / sizeof(arr[0]);

    for(int i=0; i<n; i++){
        cout << arr[i] << " ";
    }
    cout << "\n";

    for(int gap = n/2; gap > 0; gap /= 2){
        for(int i = gap; i<n; i++){
            int temp = arr[i];
            int j = i;

            while(j >= gap && arr[j-gap] > temp){
                arr[j] = arr[j-gap];
                j -= gap;
            }
            arr[j] = temp;
        }
    }

    for(int i=0; i<n; i++){
        cout << arr[i] << " ";
    }
    cout << "\n";



    return 0;
}