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

float totalMonths ( float loanAmount, float monthlyInstallment ){
    return (float)loanAmount / monthlyInstallment;
}

int main() {
    
    float loanAmount = readPositiveNumber("Please enter a loan amount ?");
    float monthlyInstallment = readPositiveNumber("Please enter a monthly installment ?");
    
    cout << "Total months to pay = " << totalMonths(loanAmount, monthlyInstallment) << endl;
    
    return 0;
    
    
}







