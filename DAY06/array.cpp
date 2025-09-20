#include <iostream>
using namespace std;

int main(){
    

    // here i simply declare a array

    int arr[5];

    cout << arr[0] << endl; // here garbage values are stored in the array



    // now i intialize the array with value

    int ar[5] = {0};

    cout << "Value at the 0 index is " << ar[0] << endl;

    // now i print the values using the for loop or while loop

    cout << "The array elements are " << endl;
    for(int i = 0; i <5; i++){
        cout << ar[i] << " " ;
    }

    // here all the values are 0 because i intialize the array with the 0
    return 0;

}