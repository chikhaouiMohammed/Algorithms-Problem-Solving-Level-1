#include <iostream>
#include <cmath>
#include <string>

using namespace std ;

enum enPrimeNotPrim { Prime=1, NotPrime=2 };

float readPositiveNumber ( string message ){
    float number;
    
    do {
        cout << message << endl;
        cin >> number;
    } while (number<=0);
    return number;
}

enPrimeNotPrim checkPrime (int number){
    int M = round(number/2);
    for (int counter =2; counter<M; counter++) {
        if( number % counter == 0 ) return enPrimeNotPrim::NotPrime ;
    }
    return enPrimeNotPrim::Prime ;
}

void printPrimeNotPrimeNumber (float number){
    if( checkPrime(number) == enPrimeNotPrim::Prime ) cout << "Prime" << endl;
    else cout << "Not Prime" << endl;
}

int main() {
    
    printPrimeNotPrimeNumber(readPositiveNumber("Please enter a positive number"));
    
    return 0;
    
    
}








