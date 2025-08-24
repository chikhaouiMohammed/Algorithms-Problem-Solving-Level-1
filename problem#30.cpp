#include <iostream>
#include <cmath>
#include <string>

using namespace std ;

enum enOddOrEven { Odd=1, Even=2 };

int readAPositiveNumber (string message){
    int number;
    
    do {
        cout << message << endl;
        cin >> number;
    } while (number <= 0);
    return number;
}

void Factorial(int number){
    int F=1;
    
    for(int i=1; i<=number; i++){
        F = F * i;
    }
    
    cout << "Factorial of " << number << " is " << F << endl;
}

int main() {
    
    
    Factorial(readAPositiveNumber("Please enter a positive number: "));
    
    
    return 0;
    
    
}







