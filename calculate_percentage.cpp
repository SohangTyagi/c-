#include<iostream>
using namespace std;

int main() {
    int totalMarks = 500; 
    int physicsMarks = 85;
    int chemistryMarks = 90;
    int mathMarks = 95;
    int englishMarks = 80;
    int computerMarks = 88;

    // Calculate the total marks obtained
    int obtainedMarks = physicsMarks + chemistryMarks + mathMarks + englishMarks + computerMarks;

    float percentage = obtainedMarks * 100.0 / totalMarks;

    cout<<"Total Marks: "<< percentage << endl;
}