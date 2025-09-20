#include <iostream>
using namespace std;

int main(){
    int n;

    cin >> n;

    int i = 1;
   
    // here i use the ASCII values for this 
    // A = 65
    // and then increase the value by one

    // A B C
    // B C D
    // C D E

    while(i<=n){
        char a = 65;
        int j = 1;
        a = a+1;
        
        
        while(j<=n){ 
            
            cout << a ;
            a = a +1;
            j = j+1;
        }

        cout << endl;
        i = i+1;}

    return 0;
}
