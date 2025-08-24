#include <iostream>
#include <cmath>
#include <string>

using namespace std ;


void readNumbers (int& num1, int& num2){
    cout << "Please enter the first number:\n";
    cin >> num1 ;
    cout << "Please enter the second number:\n";
    cin >> num2 ;
    
}

int maxNumber ( int& num1, int& num2 ){
    
    if( num1 >= num2 ) return num1 ;
    else return num2;
    
}

void printMaxNumber ( int& num1, int& num2 ){
    cout << "The max number is: " << maxNumber(num1, num2) << endl ;
}





int main() {
   
    int num1, num2, num3;
    
    readNumbers(num1, num2);
    printMaxNumber(num1, num2);
    
    return 0;
    
    
}









