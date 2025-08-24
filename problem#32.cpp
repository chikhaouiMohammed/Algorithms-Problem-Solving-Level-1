#include <iostream>
#include <cmath>
#include <string>

using namespace std ;

enum enOddOrEven { Odd=1, Even=2 };

int readNumber (){
    int number;
    
    cout << "Please enter a number:\n";
    cin >> number;
    
    return number;
}

int readPower (){
    int number;
    
    cout << "Please enter the power M:\n";
    cin >> number;
    
    return number;
}


int PowerOfM(int number, int M){
    
    if( M == 0 ) return 1;
    
    int p = 1;
    
    for( int i=1; i<=M; i++ )
        p = p * number;
    
    
    return p;
    
}

int main() {
    
    
    cout << endl << "Result = " << PowerOfM(readNumber(), readPower()) << endl;
    
    return 0;
    
    
}







