#include <iostream>
using namespace std;

/*

3 2 1
3 2 1
3 2 1
*/

int main()
{

    int n;

    cout << "Enter the number :";
    cin >> n;

    int row = 1;

    while (row <= n)
    {
        int col = 1;

        while (col <= n)
        {

            cout << n - col + 1;

            col = col + 1;
        }
        cout << endl;
        row = row + 1;
    }
    return 0;
}