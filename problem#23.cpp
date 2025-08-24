#include <iostream>
#include <cmath>
#include <string>

using namespace std ;

void readNumbers (float& a, float& b, float& c){
    
    cout << "Please enter a:\n";
    cin >> a ;
    cout << "Please enter b:\n";
    cin >> b ;
    cout << "Please enter c:\n";
    cin >> c ;
    
}

float calculateCircleAreaInscribedInIsosclesTriangle ( float a, float b, float c ){
    
    float pi = 3.14;
    float p = (a+b+c)/2;
    
    return round(pi * pow( ((a*b*c)/(4 * sqrt(p*(p-a)*(p-b)*(p-c)))) ,2));
    
}

void printResult ( float area ){
    
    cout << "The circle area is: " << area << endl;
    
}

int main() {
   
    float a, b, c;
    
    readNumbers(a,b,c);
    
    printResult(calculateCircleAreaInscribedInIsosclesTriangle(a, b, c));
    
    
    
    return 0;
    
    
}








