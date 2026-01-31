#include <iostream>
using namespace std;
int main()
{
    int a = 4;
    int* pointer = &a;

    *pointer = 12;
    cout<<*pointer;
    cout<<a;
}