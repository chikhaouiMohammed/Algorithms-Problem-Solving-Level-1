#include <iostream>
#include <cmath>
#include <string>

using namespace std ;

enum enmonthInYear { jan=1, fab=2, mar=3, apr=4, may=5, jun=6, jul=7, aou=8, sep=9, oct=10, nov=11, dec=12 };



float readNumberInRange ( string message, int from, int to ){
    float number;
    
    do {
        cout << message << endl;
        cin >> number;
    } while (number < from || number > to);
    
    return number;
}

enmonthInYear readMonth (){
    return (enmonthInYear) readNumberInRange("Please enter a number of month from 1 to 12 ?", 1, 12);
}

string getMonthOfYear ( enmonthInYear month ){
    
    switch (month) {
        case enmonthInYear::jan:
            return  "January";
        case enmonthInYear::fab:
            return  "Fabruary";
        case enmonthInYear::mar:
            return  "Mars";
        case enmonthInYear::apr:
            return  "April";
        case enmonthInYear::may:
            return  "May";
        case enmonthInYear::jun:
            return  "June";
        case enmonthInYear::jul:
            return  "Jully";
        case enmonthInYear::aou:
            return  "Aout";
        case enmonthInYear::sep:
            return  "September";
        case enmonthInYear::oct:
            return  "October";
        case enmonthInYear::nov:
            return  "November";
        case enmonthInYear::dec:
            return  "December";
            
        default:
            return "Wrong Month";
    }
    
}


int main() {
    
    
    cout << getMonthOfYear(readMonth()) << endl;
    
    
    return 0;
    
    
}







