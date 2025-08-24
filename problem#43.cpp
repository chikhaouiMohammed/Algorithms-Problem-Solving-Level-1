

#include <iostream>
#include <cmath>

using namespace std ;

void totalSecondsToDaysHoursMinutesAndSeconds ( int totalSeconds ) {
    
    int days, hours, minutes, seconds;
    int reminder;
    int dayInseconds = 24 * 60 * 60;
    int hourInseconds = 60 * 60;
    
    days = floor(totalSeconds / dayInseconds);
    reminder = floor(totalSeconds % dayInseconds);
    hours = floor(reminder / hourInseconds);
    reminder = floor(reminder % hourInseconds);
    minutes = floor(reminder / 60);
    reminder = reminder % 60;
    seconds = reminder;
    
    cout << "The total days is: " << days << "\n";
    cout << "The total hours is: " << hours << "\n";
    cout << "The total minutes is: " << minutes << "\n";
    cout << "The total seconds is: " << seconds << "\n";
    
}

int main() {
    
    
    
    int totalSeconds;
    
    cout << "Please give me the total seconds:\n" ;
    cin >> totalSeconds;
    
    totalSecondsToDaysHoursMinutesAndSeconds(totalSeconds);
    
    
    
    
    
    return 0;
    
    
}





