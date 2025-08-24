#include <iostream>
#include <cmath>
#include <string>

using namespace std ;

enum enOddOrEven { Odd=1, Even=2 };

int readTotalSales(){
    
    int totalSales;
    
    cout << "Please enter total sales ?\n";
    cin >> totalSales;
        
    return totalSales;
    
}

float getComissionPercentage( float totalSales ){
    
    if( totalSales >= 1000000 ) return 0.01;
    else if( totalSales >= 500000 ) return 0.02;
    else if( totalSales >= 100000 ) return 0.03;
    else if( totalSales >= 50000 ) return 0.05;
    else return 0;
    
}

float calculateTotaleComision( float totalSales ){
    return getComissionPercentage(totalSales) * totalSales ;
}


int main() {
    
    int totalSales = readTotalSales();
    
    cout << "Comission percentage = " << getComissionPercentage(totalSales) << endl ;
    cout << "Total Commission = " << calculateTotaleComision(totalSales) << endl ;
    
    return 0;
    
    
}







