#include <iostream>
using namespace std;

int main(){
    int n;
    cout << "Enter the number :" ;

    cin >> n;

    int i =1;  // here i forget to intialize the value of i

    while(i <=n){
        cout << i << " ";
        i = i +1;
    }
    return 0;
}