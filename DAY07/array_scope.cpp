#include <iostream>
using namespace std;

// now we update a element in the array through the array

int update(int arr[], int size){
    // here i change the element in the update function 
    // and element in the main function is changed
    // becauese the address of array is passed
    arr[0] = 12;

    cout << "printing the array" << endl;

    for(int i = 0 ;i < size; i++){
        cout << arr[i] << " " ;
    }cout << endl;

}
int main(){
    
    // let define array 

    int arr[5] = {1,2,3,4,5};

    // for(int i = 0; i < 5 ; i++){
    //     cout << arr[i] << " ";
    // }cout << endl;

    update(arr, 5);


    return 0;
}