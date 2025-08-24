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

int sumOfNumbers ( int num1, int num2, int num3 ){
    return num1 + num2 + num3;
}

float calculateAverage ( int num1, int num2, int num3 ){
    return ( float ) sumOfNumbers(num1, num2, num3) / 3;
}

void printSumOfNumbers ( float average ){
    cout << "The average of these 3 numbers is: " << average << endl ;
}


int main() {
   
    int num1, num2, num3;
    
    readNumbers(num1, num2, num3);
    printSumOfNumbers(calculateAverage(num1, num2, num3));
    
    return 0;
    
    
}








