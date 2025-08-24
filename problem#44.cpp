#include <iostream>
#include <cmath>
#include <string>

using namespace std ;

enum enDaysOfWeek { Saturday=1, sunday=2, monday=3, tuesday=4, wednesday=5, thursday=6, friday=7 };



float readNumberInRange ( string message, int from, int to ){
    float number;
    
    do {
        cout << message << endl;
        cin >> number;
    } while (number < from || number > to);
    
    return number;
}

enDaysOfWeek readDayOfWeek (){
    return (enDaysOfWeek) readNumberInRange("Please enter a number of day from 1 to 7 ?", 1, 7);
}

string getDayOfWeek ( enDaysOfWeek day ){
    
    switch (day) {
        case enDaysOfWeek::Saturday:
            return  "Saturday";
        case enDaysOfWeek::sunday:
            return  "Sunday";
        case enDaysOfWeek::monday:
            return  "Monday";
        case enDaysOfWeek::tuesday:
            return  "Tuesday";
        case enDaysOfWeek::wednesday:
            return  "Wednesday";
        case enDaysOfWeek::thursday:
            return  "Thursday";
        case enDaysOfWeek::friday:
            return  "Friday";
            
        default:
            return "Not a valid day";
    }
    
}


int main() {
    
    
    cout << getDayOfWeek(readDayOfWeek()) << endl;
    
    
    return 0;
    
    
}







