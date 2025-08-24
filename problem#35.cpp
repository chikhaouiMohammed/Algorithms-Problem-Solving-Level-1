#include <iostream>
#include <cmath>
#include <string>

using namespace std ;

struct stPiggyBankContenet {
    int Pennies, Nickles, Dimes, Quarters, Dollars;
};

stPiggyBankContenet readPiggyBankContenet(){
    
    stPiggyBankContenet  PiggyBankContenet;
    
    cout << "Please enter total pennies ? \n";
    cin >> PiggyBankContenet.Pennies;
    cout << "Please enter total nickles ? \n";
    cin >> PiggyBankContenet.Nickles;
    cout << "Please enter total dimes ? \n";
    cin >> PiggyBankContenet.Dimes;
    cout << "Please enter total quarters ? \n";
    cin >> PiggyBankContenet.Quarters;
    cout << "Please enter total dollars ? \n";
    cin >> PiggyBankContenet.Dollars;
    
    return PiggyBankContenet;
}

int calculateTotalPennies(stPiggyBankContenet PiggyBankContenet){
    int totalPennies = 0;
    
    totalPennies = PiggyBankContenet.Pennies + PiggyBankContenet.Nickles * 5 + PiggyBankContenet.Dimes * 10 + PiggyBankContenet.Quarters * 25 + PiggyBankContenet.Dollars * 100;
    return totalPennies;
    
}

int main() {
    
    int totalPennies = calculateTotalPennies(readPiggyBankContenet());
    
    cout << "Total Pennies = " << totalPennies << endl;
    cout << "Total Dollars = " <<  (float) totalPennies / 100 << endl;
    
    return 0;
    
    
}







