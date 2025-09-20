#include <iostream>
using namespace std;

// arr = {1 , 2, 3 ,4 ,5}
// this is the simple logic for the swap the adjacent elements

int SwapAlternate(int arr[] , int n){
    int i = 0;
    while(i+1 <= n){
        swap(arr[i], arr[i+1]);
        i = i+2;
    }
}
void Printarray(int arr[] , int n){

    cout << "Printing the array " << endl;
    for(int i = 0 ; i<n ; i++){
        cout << arr[i] << " ";
    }cout << endl;
}
int main(){
    
    int arr[6] = {1,2,3,4,5,6};
    int n = 6;
   
    Printarray(arr, 6);
    SwapAlternate(arr, n);
    Printarray(arr, 6);


    return 0;
}