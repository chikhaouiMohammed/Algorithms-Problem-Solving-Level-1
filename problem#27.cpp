#include <iostream>
#include <cmath>
#include <string>

using namespace std ;

int readNumber (){
    int number;
    cout << "Please enter a number: \n";
    cin >> number;
    
    return number;
}

void printNumbersFromNTo1UsingWhile (int number){
    int i =number;
    while( i >= 1 ){
        cout << i << "\n";
        i--;
    }
}

void printNumbersFromNTo1UsingForLoop (int number){
    
    for(int i=number;i>=1;i--){
        cout << i << "\n";
    }
}

void printNumbersFromNTo1UsingDoWhile (int number){
    
    int i = number;
    
    do {
        cout << i << "\n";
        i--;
    } while (i >= 1);
}


int main() {
    
    int N = readNumber();
    
    printNumbersFromNTo1UsingWhile(N);
    printNumbersFromNTo1UsingForLoop(N);
    printNumbersFromNTo1UsingDoWhile(N);
    
    return 0;
    
    
}







