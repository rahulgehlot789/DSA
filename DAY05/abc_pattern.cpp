#include <iostream>
using namespace std;


/*
A B C
B C D
C D E
*/
int main(){
    

    int n;
    cout << "Enter the number ";

    cin >> n;
    char ch = 'A';
    int i = 0;

    while(i< n){
        int j = 0;

        ch = ch + i;

        while(j < n){

            cout << char(ch + j);
            j = j+1;

        }
        cout << endl;
        i = i+1;


    }

    return 0;
}