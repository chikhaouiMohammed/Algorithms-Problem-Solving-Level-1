#include <iostream>
#include <cmath>
#include <string>

using namespace std ;

float readSquareSide (){
    float A;
    cout << "Please enter A:\n";
    cin >> A ;
    
    return A;
}

float calculateCircleAreaInscribedInASquare ( float A ){
    
    float pi = 3.14;
    
    return pi * pow((A/2),2) ;
    
}

void printRectangleArea ( float area ){
    
    cout << "The rectangle area is: " << area << endl;
    
}

int main() {
   
  
    
    
    printRectangleArea(calculateCircleAreaInscribedInASquare(readSquareSide()));
    
    return 0;
    
    
}








