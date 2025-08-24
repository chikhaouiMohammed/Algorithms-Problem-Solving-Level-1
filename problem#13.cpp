#include <iostream>
#include <cmath>
#include <string>

using namespace std ;


void readNumbers (int& num1, int& num2, int& num3){
    cout << "Please enter the first number:\n";
    cin >> num1 ;
    cout << "Please enter the second number:\n";
    cin >> num2 ;
    cout << "Please enter the third number:\n";
    cin >> num3 ;
    
}

int maxOfThreeNumbers ( int& num1, int& num2, int& num3 ){
    
    if( num1 > num2 ){
        if ( num1 > num3 ) return num1;
        else return num3;
    }
    else {
        if(num2 > num3) return num2;
        else return num3;
    }
    
}

void printMaxNumber ( int Max ){
    cout << "The max number is: " << Max << endl ;
}





int main() {
   
    int num1, num2, num3;
    
    readNumbers(num1, num2, num3);
    printMaxNumber(maxOfThreeNumbers(num1, num2, num3));
    
    return 0;
    
    
}








