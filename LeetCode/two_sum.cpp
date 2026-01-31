#include<iostream>
using namespace std, function twoSum;

int main() {
    int arr[] = {2, 7, 11, 15};
    int target = 9;
    twoSum(arr, sizeof(arr) / sizeof(arr[0]), target);
    return 0;
}