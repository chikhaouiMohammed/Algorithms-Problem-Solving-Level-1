#include <iostream>
#include <cmath>
#include <string>

using namespace std ;

enum enAverageResult { Passed=1, Rejected=2 };

void readMarks (int& num1, int& num2, int& num3){
    cout << "Please enter the first mark:\n";
    cin >> num1 ;
    cout << "Please enter the second mark:\n";
    cin >> num2 ;
    cout << "Please enter the third mark:\n";
    cin >> num3 ;
}

int sumOfNumbers ( int num1, int num2, int num3 ){
    return num1 + num2 + num3;
}

float calculateAverage ( int num1, int num2, int num3 ){
    return ( float ) sumOfNumbers(num1, num2, num3) / 3;
}

enAverageResult checkAverage ( float average ){
   
    
    if( average >= 50 ) return enAverageResult::Passed ;
    else return enAverageResult::Rejected ;
    
}

void printAverageResult ( enAverageResult isPassed, float average ){
    
    cout << "Average is: " << average << endl ;
    
    if( isPassed == enAverageResult::Passed ) cout << "Passed\n" << endl ;
    else cout << "Rejected" << endl ;
}


int main() {
   
    int mark1, mark2, mark3;
    
    readMarks(mark1, mark2, mark3);
    printAverageResult(checkAverage(calculateAverage(mark1, mark2, mark3)), calculateAverage(mark1, mark2, mark3));
    
    return 0;
    
    
}








