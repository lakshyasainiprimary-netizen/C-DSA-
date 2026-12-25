/*

Write a function reverseArray(int arr[], int n) that reverses the given array in-place without allocating extra memory for another array.

 Example	                Input	                                Output
Odd Length	        arr = {1, 2, 3, 4, 5}, n = 5	            {5, 4, 3, 2, 1}
Even Length	        arr = {10, 20, 30, 40}, n = 4	            {40, 30, 20, 10}

*/


#include <iostream>
#include <vector>
using namespace std;


void ReverseArray(int arr[], int n) {
    int st = 0; int end = n - 1;

    while(st < end) {
        swap(arr[st], arr[end]);
        st++; end--;
    } 
}


int main() {
    int i; int n;

    cout << "ENTER SIZE OF THE ARRAY(n) : ";
    cin >> n;

    int arr[n];

    cout << "ENTER ELEMENTS IN ARRAY : ";
    for(i = 0; i < n; i++) {
        cin >> arr[i];
    }

    
    ReverseArray(arr, n);

    cout << "REVERSED ARRAY IS : ";

    for(i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}