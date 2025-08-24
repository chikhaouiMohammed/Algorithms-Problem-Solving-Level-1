#include <iostream>
#include <cmath>
#include <string>

using namespace std ;

float readRadius (){
    float r;
    cout << "Please enter r:\n";
    cin >> r ;
    
    return r;
}

float calculateCircleArea ( float r ){
    
    float pi = 3.14;
    
    return pow(r, 2) * pi ;
    
}

void printRectangleArea ( float area ){
    
    cout << "The rectangle area is: " << area << endl;
    
}

int main() {
   
  
    
    
    printRectangleArea(calculateCircleArea(readRadius()));
    
    return 0;
    
    
}








