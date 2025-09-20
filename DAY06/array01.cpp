#include <iostream>
using namespace std;



int main(){
    
    // array 


    int arr[5] ;

    // cout << arr[0] << endl;
    // here it gives you the garbage values 
    for(int i = 0; i < 5; i++){
        cout << arr[i] << " ";
    } cout << endl;

    // now i accessing the value

    int arr1[5] = {12, 22,11,10,90};
    // here i print the values of the array
    for(int i = 0; i <5; i++){
        cout << arr1[i] << " ";

    } cout << endl;

    // now i make a array with all element with 0

    int arr2[5]= {0};

     for(int i = 0; i <5; i++){
        cout << arr2[i] << " ";

    } cout << endl;

    // now i create a array with some element assign

    int arr3[10] = {2};

    for(int i = 0; i <10; i++){
        cout << arr2[i] << " ";
    } cout << endl;

    return 0;
}