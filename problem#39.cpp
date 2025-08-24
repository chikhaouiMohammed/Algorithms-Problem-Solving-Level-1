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

float calculateReminder ( float totalPaid, float cashPaid){
    return cashPaid - totalPaid;
}



int main() {
    
    float totalPaid = readPositiveNumber("Please enter total paid ?");
    float cashPaid = readPositiveNumber("Please enter cash paid ?");
    
    cout << "*****************************\n";
    
    cout << "Reminder = " << calculateReminder(totalPaid, cashPaid) << endl;
    
    return 0;
    
    
}







