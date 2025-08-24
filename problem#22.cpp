#include <iostream>
#include <cmath>
#include <string>

using namespace std ;

void readNumbers (float& a, float& b){
    
    cout << "Please enter a:\n";
    cin >> a ;
    cout << "Please enter b:\n";
    cin >> b ;
    
}

float calculateCircleAreaInscribedInIsosclesTriangle ( float a, float b ){
    
    float pi = 3.14;
    
    return ( pi * ((b * b)/4) * ((2*a - b)/(2*a + b))) ;
    
}

void printResult ( float area ){
    
    cout << "The circle area is: " << area << endl;
    
}

int main() {
   
    float a, b;
    
    readNumbers(a,b);
    
    printResult(calculateCircleAreaInscribedInIsosclesTriangle(a, b));
    
    
    
    return 0;
    
    
}








