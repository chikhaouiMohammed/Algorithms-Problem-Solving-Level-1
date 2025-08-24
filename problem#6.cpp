#include <iostream>
#include <string>

using namespace std ;

struct stUserInfo {
    string firstName;
    string lastName;
};

stUserInfo readUserInfo (){
    stUserInfo info;
    cout << "Please enter your first name:\n";
    getline(cin, info.firstName);
    cout << "Please enter your last name:\n";
    getline(cin, info.lastName);
    
    return info;
}

string getUserFullName ( stUserInfo info ){
    return info.firstName + " " + info.lastName ;
}

void printUserFullName (string fullName ){
    cout << "Your full name is: " << fullName << endl;
}


int main() {
   
    printUserFullName(getUserFullName(readUserInfo()));
    
    return 0;
    
    
}









