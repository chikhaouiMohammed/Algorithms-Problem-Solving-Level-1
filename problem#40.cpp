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

float totalBillAfterServiceAndTax ( float totalBill ){
    
    totalBill = totalBill * 1.1;
    totalBill = totalBill * 1.16;
    return totalBill;
    
}

int main() {
    
    float totalBill = totalBillAfterServiceAndTax(readPositiveNumber("Please enter your total bill")) ;
    
    cout << "Total Bill After Service And Tax = " << totalBill << endl;
    
    return 0;
    
    
}








