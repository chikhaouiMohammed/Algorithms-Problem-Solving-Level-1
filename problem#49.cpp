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
    
    do{
        pinCode = readPinCode("Please enter your PIN code ?");
        if( pinCode == "1234" ) return 1;
        
        cout << "Wrong Pin\n";
        system("color 4F"); // turn screen to red
        
    }while(pinCode != "1234");
    
    return 0;
    
}

int main() {
    
    if( Login() ){
        system("color 2F"); // turn screen to green
        cout << "\n Your account balance = " << 7500 << endl;
    }
    
    return 0;
    
    
}







