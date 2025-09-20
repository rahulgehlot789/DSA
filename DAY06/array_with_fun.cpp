#include <iostream>
using namespace std;


void PrintArray(int arr[], int n){

    cout << "Printing the array" << endl;
    for(int i = 0 ; i < n; i++){
        cout << arr[i] << " ";
    }

    cout << "Printing DONE" << endl;
}


int main(){
    
    int arr[10];

    int size; 
    cout << "Enter the size of array " << endl;
    cin >> size;

    for(int i = 0; i < size; i++){
        cin >> arr[i] ;
    }

    // now i create a function for priting the array element

    PrintArray(arr, size);

    // this code is work properly 

    return 0;
}