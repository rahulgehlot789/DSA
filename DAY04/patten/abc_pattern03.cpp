#include <iostream>
using namespace std;

/*

A B C
B C D
C D E
*/
int main(){
    
    int n ;
    
    cout << "Enter the number: " << endl;
    char ch = 'A';// 65 is the ASCII value for the A
    cin >> n;

    int row = 0;
    while(row < n){
        int col = 0;
        
        ch = ch + row;
        while(col < n){
            cout << char(ch + col);
            col = col+1;
        }

        cout << endl;
        row = row +1;
    }

    return 0;
}