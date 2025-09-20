#include <iostream>
using namespace std;


int sum(int arr[] , int n){

    int sum = 0;

    for(int i = 0 ; i < n ; i++){
        sum += arr[i];
    }

    return sum;
}

// -------------------------------------

void Printarray(int arr[] , int n){

    cout << "Printing the array " << endl;
    for(int i = 0 ; i<n ; i++){
        cout << arr[i] << " ";
    }cout << endl;
}

//----------------------------------------
int main(){
    
    int arr[100];

    int size;

    cout << "Enter the size of array " << endl;
    cin >> size;

    cout << "Enter the array element " << endl;

    for(int i = 0 ; i < size; i++){
        cin >> arr[i] ;
    }

    Printarray(arr , size);
    cout << "Sum of array : "<< sum(arr, size) << endl;
    return 0;
}
//------------------------------------