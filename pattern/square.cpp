#include <iostream>
using namespace std;

int main()
{
    int row;
    cout << "Enter square length: ";
    cin >> row;
    int t = 1;
    for (int i = 1; i <= row; i++)
    {
        for (int j = 1; j <= row; j++)
        {
            cout << t++;
        }
        cout << endl;
    }
}