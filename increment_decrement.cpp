#include<iostream>
using namespace std;
int main() {
       int x = 5;
    //    x++;
    //    cout << "After incrementing x by 1: " << x << endl; 

    // Post and Pre Increment
    cout << "Post Increment: " << x++ << endl; // Outputs 5, then increments x
    cout << "After Post Increment, x: " << x << endl; // Outputs 6

    cout << "Pre Increment: " << ++x << endl; // Increments x to 7, then outputs 7
    cout << "After Pre Increment, x: " << x << endl; // Outputs 7
}