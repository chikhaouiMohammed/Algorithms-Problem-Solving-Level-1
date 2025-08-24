#include <iostream>
#include <cmath>
#include <string>

using namespace std ;

void readNumbers (float& num1, float& num2){
    cout << "Please enter the first number:\n";
    cin >> num1 ;
    cout << "Please enter the second number:\n";
    cin >> num2 ;
}

float calculateAreaBySideAndDiagonal ( float& A, float& D ){
    
    return A * sqrt(pow(D, 2) - pow(A, 2)) ;
    
}

void printRectangleArea ( float Area ){
    
    cout << "The rectangle area is: " << Area << endl;
    
}

int main() {
   
    float a, d;
    
    readNumbers(a, d);
    printRectangleArea(calculateAreaBySideAndDiagonal(a, d));
    
    return 0;
    
    
}








