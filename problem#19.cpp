#include <iostream>
#include <cmath>
#include <string>

using namespace std ;

float readRadius (){
    float D;
    cout << "Please enter D:\n";
    cin >> D ;
    
    return D;
}

float calculateCircleAreaThroughDiameter ( float D ){
    
    float pi = 3.14;
    
    return (pi * pow(D,2))/4 ;
    
}

void printRectangleArea ( float area ){
    
    cout << "The rectangle area is: " << area << endl;
    
}

int main() {
   
  
    
    
    printRectangleArea(calculateCircleAreaThroughDiameter(readRadius()));
    
    return 0;
    
    
}








