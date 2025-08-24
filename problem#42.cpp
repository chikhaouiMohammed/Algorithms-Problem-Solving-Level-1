#include <iostream>
#include <cmath>
#include <string>

using namespace std ;

struct stTaskDuration {
    float numberOfDays, numberOfHours, numberOfMinutes, numberOfSeconds;
};

float readPositiveNumber ( string message ){
    float number;
    
    do {
        cout << message << endl;
        cin >> number;
    } while (number<=0);
    return number;
}

stTaskDuration readTaskDuration (){
    stTaskDuration TaskDuration;
    
    TaskDuration.numberOfDays = readPositiveNumber("Please enter number of days ?");
    TaskDuration.numberOfHours = readPositiveNumber("Please enter number of hours ?");
    TaskDuration.numberOfMinutes = readPositiveNumber("Please enter number of minutes ?");
    TaskDuration.numberOfSeconds = readPositiveNumber("Please enter number of seconds ?");
    
    return TaskDuration;
    
}

int taskDurationInSeconds ( stTaskDuration TaskDuration ){
    
    int taskDurationInSeconds = 0;
    taskDurationInSeconds = TaskDuration.numberOfDays * 24 * 60 * 60;
    taskDurationInSeconds += TaskDuration.numberOfHours * 60 * 60;
    taskDurationInSeconds += TaskDuration.numberOfMinutes * 60;
    taskDurationInSeconds += TaskDuration.numberOfSeconds;
    
    return (int) taskDurationInSeconds;
    
}

int main() {
    
    cout << "Duration in seconds" << taskDurationInSeconds(readTaskDuration()) << endl ;

    
    return 0;
    
    
}







