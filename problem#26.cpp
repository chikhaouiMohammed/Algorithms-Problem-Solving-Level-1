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

void printNumbersFrom1ToNUsingWhile (int number){
    int i =1;
    while( i <= number ){
        cout << i << "\n";
        i++;
    }
}

void printNumbersFrom1ToNUsingForLoop (int number){
    
    for(int i=1;i<=number;i++){
        cout << i << "\n";
    }
}

void printNumbersFrom1ToNUsingDoWhile (int number){
    
    int i = 1;
    
    do {
        cout << i << "\n";
        i++;
    } while (i <= number);
}


int main() {
    
    int N = readNumber();
    
    printNumbersFrom1ToNUsingWhile(N);
    printNumbersFrom1ToNUsingForLoop(N);
    printNumbersFrom1ToNUsingDoWhile(N);
    
    return 0;
    
    
}







