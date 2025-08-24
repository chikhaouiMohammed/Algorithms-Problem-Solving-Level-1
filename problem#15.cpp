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

float calculateRectangleArea ( float& A, float& B ){
    
    return A * B ;
    
}

void printRectangleArea ( float Area ){
    
    cout << "The rectangle area is: " << Area << endl;
    
}

int main() {
   
    float a, b;
    
    readNumbers(a, b);
    printRectangleArea(calculateRectangleArea(a, b));
    
    return 0;
    
    
}








