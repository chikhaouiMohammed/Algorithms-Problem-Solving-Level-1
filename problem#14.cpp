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

void swapNumbers ( int& A, int& B ){
    
    int temp;
    temp = A;
    A = B;
    B = temp;
    
}

void printNumbers ( int num1, int num2 ){
    
    cout << "Number 1 =" << num1 << endl ;
    cout << "Number 2 =" << num2 << endl ;
    
}



int main() {
   
    int num1, num2 ;
    readNumbers(num1, num2);
    printNumbers(num1, num2);
    
    swapNumbers(num1, num2);
    
    printNumbers(num1, num2);
    
    return 0;
    
    
}








