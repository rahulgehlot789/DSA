#include <iostream>
using namespace std;


/*

1 2 3
4 5 6
7 8 9

*/
int main(){

    int n ;

    cin >> n;
    int count = 1;

    int row = 1;
    while(row <= n){
        int col =1;

        while(col <= n){

            cout << count<< " ";
            count = count +1;
            col = col +1;

        }
        cout << endl;
        row = row +1;
    }

    

    return 0;
}

