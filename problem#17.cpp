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

float calculateTriagnleArea ( float& A, float& H ){
    
    return (A/2) * H ;
    
}

void printRectangleArea ( float Area ){
    
    cout << "The rectangle area is: " << Area << endl;
    
}

int main() {
   
    float a, h;
    
    readNumbers(a, h);
    printRectangleArea(calculateTriagnleArea(a, h));
    
    return 0;
    
    
}








