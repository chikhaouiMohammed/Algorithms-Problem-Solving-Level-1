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

float hoursToDays ( float numberOfHours ){
    
    return numberOfHours / 24;
    
}

float daysToWeaks ( float numberOfDays ){
    return numberOfDays / 7;
}

float hoursToWeaks ( float numberOfHours ){
    
    return numberOfHours / 24 / 7;
    
}


int main() {
    
    float numberOfHours = readPositiveNumber("Please enter number of hours ?");
    float numberOfDays = hoursToDays(numberOfHours);
    float numberOfWeaks = daysToWeaks(numberOfHours);
    
    cout << "Total hours = " << numberOfHours << endl ;
    cout << "Total days = " << numberOfDays << endl ;
    cout << "Total weeks = " << hoursToWeaks(numberOfHours) << endl ;

    
    return 0;
    
    
}








