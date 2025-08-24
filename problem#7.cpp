#include <iostream>
#include <cmath>
#include <string>

using namespace std ;

int readNumber (){
    int number;
    cout << "Please enter a number:\n";
    cin >> number;
    return number;
}

float calculateHalfOfANumber(int number){
    return (float) number / 2;
}

void printHalfOfNumber (int number){
    cout << "Half of " << to_string(number) << " is " << to_string(calculateHalfOfANumber(number)) << endl ;
}




int main() {
   
    printHalfOfNumber(readNumber());
    
    return 0;
    
    
}








