#include <iostream>
using namespace std;


int firstoccurence(int arr[], int n, int key){

    // for(int i = 0; i<n; i++){
    //     if(arr[i] == key){
    //         cout << i << " ";
    //         break;
    //     }
    // }
    int i = 0;
    while(i<n){
        if(arr[i] == key){
            cout <<  i << endl;
            break;
        }
        i = i+1;
    }
}
int main(){
    

    int arr[9] = {1,1,1,1,1,2,2,2,2};
    firstoccurence(arr,9,2);

    return 0;
}