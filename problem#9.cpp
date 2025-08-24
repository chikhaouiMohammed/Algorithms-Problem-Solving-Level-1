#include <iostream>
#include <cmath>
#include <string>

using namespace std ;

void readNumbers (int& num1, int& num2, int& num3){
    cout << "Please enter the first number:\n";
    cin >> num1 ;
    cout << "Please enter the second number:\n";
    cin >> num2 ;
    cout << "Please enter the third number:\n";
    cin >> num3 ;
}

void printSumOfNumbers ( int num1, int num2, int num3 ){
    cout << "The sum of the 3 numbers is: " << num1 + num2 + num3 << endl ;
}


int main() {
   
    int num1, num2, num3;
    
    readNumbers(num1, num2, num3);
    printSumOfNumbers(num1, num2, num3);
    
    return 0;
    
    
}








