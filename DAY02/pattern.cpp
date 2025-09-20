#include <iostream>
using namespace std;

int main(){
    
    // ***
    // ***
    // ***

    // we want to print the pattern 


    int n;

    cout << "Enter the value of n ";
    cin >> n;

    int i =1;
    
    // in this first while loop is for rows
    // and second while loop is for columns or number of element to be print 
    
    while(i<=n){
        int j = 1;

        while(j <=n){
            cout << "*";
            j = j+1;
        }
        cout << endl;
        i = i+1;
    }

    return 0;
}   