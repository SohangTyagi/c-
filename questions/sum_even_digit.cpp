#include <iostream>

using namespace std;

int main()
{
    int n;
    cout << "Enter the number :";
    cin >> n;
    int length = to_string(abs(n)).length();
    int sum;
    for (int i = 0; i < length; i++)
    {
        int ln = to_string(abs(n))[i];
        cout<<int(ln);
        if(ln/2 == 0) {
            sum += ln;
        }
    }
    // cout<<sum;
}