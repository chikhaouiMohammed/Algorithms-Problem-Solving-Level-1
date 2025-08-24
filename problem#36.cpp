#include <iostream>
#include <cmath>
#include <string>

using namespace std ;

enum enOperationType {
  Add='+', Subtract='-', Multiply='*', Divide='/'
};

enOperationType readOpType (){
    char ot = '+';
    cout << "Please enter operation type: ( +, -, *, / ) ?\n" ;
    cin >> ot;
    return (enOperationType)ot;
}

float readNumber ( string message ){
    float number;
    cout << message << endl;
    cin >> number;
    return number;
}

float Calculate ( int number1, int number2, enOperationType opType ){
    switch (opType) {
        case enOperationType::Add :
            return number1 + number2;
            
        case enOperationType::Subtract :
            return number1 - number2;
            
        case enOperationType::Multiply :
            return number1 * number2;
            
        case enOperationType::Divide :
            return number1 / number2;
          
            
        default:
            return number1 + number2;
    }
}

int main() {
    
    float number1 = readNumber( "Please enter the first number?:\n" );
    float number2 = readNumber( "Please enter the secons number?:\n" );
    
    enOperationType opType = readOpType();
    
    cout << endl << "Result = " << Calculate(number1, number2, opType) << endl ;
    
    return 0;
    
    
}







