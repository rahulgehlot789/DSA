#include <iostream>
using namespace std;


void InputArray(int arr[], int size){

    
    cout << "Inputing the array " << endl;  
    for(int i =0 ; i < size; i++){
        cin >> arr[i];
    }

}

void PrintArray(int arr[], int n){

    cout << "Printing the array" << endl;
    for(int i = 0 ; i < n; i++){
        cout << arr[i] << " ";
    }

    cout << "Printing DONE" << endl;
}

int main(){

    int arr1[10];
    int size;
    cout << "Enter the Size of array " << endl;
    cin >> size; 
    InputArray(arr1, size);
    PrintArray(arr1, size);
    return 0;
}