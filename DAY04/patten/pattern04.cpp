#include <iostream>
using namespace std;

/*
A
B B 
C C C
*/

int main(){
    
    int n ;
    cout << "Enter the n " ;
    cin >> n;

    char ch = 'A';
    int i;

    while(i <= n){
        int j =1 ;
        
        while(j <= i){
            cout << char(ch +i -1) ;
            j = j+1;
        }
        
        cout << endl;
        i = i+1;
    }


    return 0;
}