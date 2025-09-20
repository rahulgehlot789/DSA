#include <iostream>
using namespace std;


/*
 A A A
 B B B
 C C C

*/
int main(){
    
    int n ;
    
    cout << "Enter the number: " << endl;
    char ch = 65 ; // 65 is the ASCII value for the A
    cin >> n;

    int row = 1;

    while(row <= n){
        int col = 1;

        while(col <= n){
            cout << ch;
            col = col +1;
        }
        ch = ch+1;
        cout << endl;
        row = row +1;

   


    }
     return 0;
}
