#include <iostream>
#include <cmath>
#include <string>

using namespace std ;

enum enOddOrEven { Odd=1, Even=2 };

int readNumber (){
    int number;
    
    cout << "Please enter a number:\n";
    cin >> number;
    
    return number;
}

void PowerOf2_3_4(int number){
    
    cout << "Power of 2 = " <<  number * number << endl;
    cout << "Power of 3 = " <<  number * number * number << endl;
    cout << "Power of 4 = " <<  number * number * number * number << endl;
    
}

int main() {
    
    
    PowerOf2_3_4(readNumber());
    
    
    return 0;
    
    
}







