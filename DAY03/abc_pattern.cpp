#include <iostream>
using namespace std;

int main(){
    
    char ch = 65;
    int n;

    cout << "Enter the number: "<< endl;
    cin >> n;


    int i = 1;
    
    while(i <= n){
        int j = 1;
        while(j <=n ){
            cout << ch ;
            j = j+1;
        }
        cout << endl;
        ch = ch +1;
        i = i+1;
    }

    return 0;
}