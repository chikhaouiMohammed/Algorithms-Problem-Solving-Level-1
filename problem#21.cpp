#include <iostream>
#include <cmath>
#include <string>

using namespace std ;

float readCircumfrence (){
    float L;
    cout << "Please enter L:\n";
    cin >> L ;
    
    return L;
}

float calculateCircleAreaALongTheCircumefrence ( float L ){
    
    float pi = 3.14;
    
    return (pow(L,2)/(4*pi)) ;
    
}

void printResult ( float area ){
    
    cout << "The circle area is: " << area << endl;
    
}

int main() {
   
  
    
    
    printResult(calculateCircleAreaALongTheCircumefrence(readCircumfrence()));
    
    return 0;
    
    
}








