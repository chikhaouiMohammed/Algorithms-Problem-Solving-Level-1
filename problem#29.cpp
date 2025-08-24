#include <iostream>
#include <cmath>
#include <string>

using namespace std ;

enum enOddOrEven { Odd=1, Even=2 };

int readNumber (){
    int number;
    cout << "Please enter a number: \n";
    cin >> number;
    
    return number;
}

enOddOrEven checkOddOrEven ( int number ){
    if( number % 2 == 0 ) return enOddOrEven::Even;
    else return enOddOrEven::Odd;
}

int sumEvenNumbersFrom1ToN ( int number ){
    
    int sum=0;
    
    for(int counter=1; counter<=number; counter++){
        
        if(checkOddOrEven(counter) == enOddOrEven::Even){
            sum += counter;
        }
        
    }
    return sum;
}

void printResult (int sum){
    cout << "Sum of even numbers = " << sum << endl;
}

int main() {
    
    printResult(sumEvenNumbersFrom1ToN(readNumber()));
    
    
    
    return 0;
    
    
}







