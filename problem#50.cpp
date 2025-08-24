#include <iostream>
#include <cmath>
#include <string>

using namespace std ;

string readPinCode ( string message ){
    string pinCode;
    
        cout << message << endl;
        cin >> pinCode;
  
    return pinCode;
}

bool Login(){
    
    string pinCode;
    int counter =3;
    
    do{
        
        pinCode = readPinCode("Please enter your PIN code ?");
        counter--;
        if( pinCode == "1234" ) return 1;
        
        cout << "Wrong Pin you have " << counter << " tries left\n" ;
        system("color 4F"); // turn screen to red
        
    }while( counter>=1 && pinCode != "1234");
    
    return 0;
    
}

int main() {
    
    if( Login() ){
        system("color 2F"); // turn screen to green
        cout << "\n Your account balance = " << 7500 << endl;
    }
    else{
        system("color 4F"); // turn screen to green
        cout << "\n Your card is blocked call the bank for help"  << endl;
    }
    
    return 0;
    
    
}







