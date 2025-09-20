#include <iostream>
using namespace std;

int main(){
    

    int a = 23;

    cout << a<< endl;

    {
        cout << "Enter in the block" << endl;
        int a = 1;
        cout << a<< endl;
    }

    // int a = 12;

    // in same block we do not defined the same variable two times
    

    

    return 0;
}