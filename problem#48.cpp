#include <iostream>
#include <cmath>
#include <string>

using namespace std ;

float readPositiveNumber ( string message ){
    float number;
    
    do {
        cout << message << endl;
        cin >> number;
    } while (number<=0);
    return number;
}

float totalAmountPerMonth ( float loanAmount, float months ){
    return (float)loanAmount / months;
}

int main() {
    
    float loanAmount = readPositiveNumber("Please enter a loan amount ?");
    float howManyMonths = readPositiveNumber("Please enter how many months ?");
    
    cout << "Total amount per month = " << totalAmountPerMonth(loanAmount, howManyMonths) << endl;
    
    return 0;
    
    
}







