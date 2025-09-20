#include <iostream>
#include <climits>  // this is used for the INT_MAX and INT_MIN 
using namespace std;
// we need to find the maximum and minimum element in the array



int maxmin(int arr[], int size){

    int max = INT_MIN;  // it means the range of the integer is from the -2^31 to 2^31-1
    int min = INT_MAX;

    for(int i = 0; i < size; i++){
        if(arr[i] > max){
            max = arr[i];
        }
    }

    for(int i = 0; i < size; i++){
        if(arr[i] < min){
            min = arr[i];
        }
    }

    cout << "MAXIMUM : " << max << " MINMUM : " << min << endl;
}
int main(){

    int arr[5] = {23, 22,-12,29,199};

    maxmin(arr, 5);

    
    return 0;
}