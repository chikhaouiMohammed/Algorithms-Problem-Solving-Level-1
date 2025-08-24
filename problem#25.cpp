#include <iostream>
#include <cmath>
#include <string>

using namespace std ;

int readAge (){
    
    int age;
    
    cout << "Please enter age between 18 and 45:\n";
    cin >> age ;
    
    return age;
}

bool validateNumberInRange ( int number, int from, int to ){
    
    return ( number >= from && number <= to );
    
}

int readUntillAgeBetween ( int from, int to ){
    int age=0;
    do {
        age = readAge();
    } while (!validateNumberInRange(age, from, to));
    
    return age;
}

void printResult ( float age ){
    
    cout << "Your age is: " << age << endl ;
    
}

int main() {
   
    
    
    printResult(readUntillAgeBetween(18, 45));
    
    
    
    return 0;
    
    
}









