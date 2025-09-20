#include <iostream>
using namespace std;

int LinearSearch(int arr[], int n, int key){

    for(int i = 0 ; i<n ; i++){
        if(arr[i] == key){
            return 1;
        }
    }

    return 0;
}

void Printarray(int arr[] , int n){

    cout << "Printing the array " << endl;
    for(int i = 0 ; i<n ; i++){
        cout << arr[i] << " ";
    }cout << endl;

}
int main(){
    

    int arr[5] = {12,13,14,15,16};

    Printarray(arr, 5);
    // cout << LinearSearch(arr, 5, 13);

    bool found = LinearSearch(arr, 5 , 12);
    if(found){
        cout << "Element found" << endl;
    }
    else{
        cout << "Element not found" << endl;
    }

    return 0;
}