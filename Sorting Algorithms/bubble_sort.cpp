#include <iostream>
using namespace std;

int main(){

    int arr[] = {170, 45, 75, 90, 802, 2, 25, 66};
    int n = sizeof(arr) / sizeof(arr[0]);
    int swap=0, passes=0;
    // bool swapped;        these comment lines if uncomment, this algorithm will be a modified bubble_sort algorithm as it checks if the swap happens
    // in first pass or not, it decreases the time complexity to O(n).

    for(int i=0; i<n; i++){
        cout << arr[i] << " ";
    }
    cout << "\n";


    for(int i=0; i<n; i++){
        // swapped = false;
        passes++;
        for(int j=0; j< n-i-1; j++){
            if(arr[j] > arr[j+1]){
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
                swap++;
                // swapped = true;
            }
        }
        // if(swapped == false) break;
    }

    for(int i=0; i<n; i++){
        cout << arr[i] << " ";
    }
    cout << endl;

    cout << "Swaps: " << swap << endl;
    cout << "Passes: " << passes << endl;


    return 0;
}