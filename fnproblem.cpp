#include<bits/stdc++.h>
using namespace std;

// Function to calculate and print the sum of two numbers
void sum(int num1,int num2){
    int num3 = num1 + num2;   // Add the two numbers
    cout << num3;             // Print the result
}

int main(){
    int num1, num2;           // Variables for input

    cin >> num1;              // Input first number
    cin >> num2;              // Input second number
    sum(num1, num2);          // Call function to print the sum

    return 0;
}
