#include <iostream>
#include <cmath>
#include <string>

using namespace std ;

enum enOddOrEven { Odd=1, Even=2 };

int readGradeInRange( int from, int to ){
    
    int Grade;
    do{
        cout << "Please enter a grade between 0 and 100 ?\n";
        cin >> Grade;
        
    }while(Grade < from || Grade > to);
    
    return Grade;
    
}

char getGradeLetter (int grade){
    
    if( grade>=90 ) return 'A';
    else if( grade>=80 ) return 'B';
    else if( grade >= 70 ) return 'C';
    else if( grade >= 60 ) return 'D';
    else if( grade >= 50 ) return 'E';
    else return 'F';
    
}

int main() {
    
    char Result = getGradeLetter(readGradeInRange(0, 100));
    
    cout << "Result = " << Result << endl ;
    
    return 0;
    
    
}







