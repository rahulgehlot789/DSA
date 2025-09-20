#include <iostream>
using namespace std;


/*
A B C 
A B C
A B C

*/
int main(){
    
    int n ;
    
    cout << "Enter the number: " << endl;
    char ch = 65 ; // 65 is the ASCII value for the A
    cin >> n;

    int row = 1;


    while(row <= n){
        int col = 1;
        char ch = 65;
        while(col <= n){
              // again when it runs then it ch = A  ->> B - >> C 

              // here we also print the cout << 'A' + j - 1;
            cout << ch;
            ch = ch +1;
            col = col + 1;

        }
        cout << endl;
        row = row + 1;
    }
    return 0;
}