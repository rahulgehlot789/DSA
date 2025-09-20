#include <iostream>
using namespace std;


// sum and product of a digit


int main(){
    
    int digit ;
    cout << "Enter the number :";
    cin >> digit;

    int sum = 0;
    int product = 1;


    // for the length of the digit we run the loop

    while(digit != 0){
        int rem = digit % 10;
        sum += rem;
        product = product * rem;
        digit = digit / 10;
    }

    cout << "Sum " << sum << " Product " << product << endl;
    
    cout << "Subtraction : " << product - sum << endl;
    return 0;
}