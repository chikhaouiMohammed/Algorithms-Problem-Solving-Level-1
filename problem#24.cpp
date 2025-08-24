#include <iostream>
#include <cmath>
#include <string>

using namespace std ;


struct strUserInfo {
    int age;
    
};

void readUserInfo ( strUserInfo &userInfo ){
    
    cout << "Please enter your age:\n";
    cin >> userInfo.age;
    
}

void idUserHasAValidAge ( strUserInfo userInfo ){
    
    if(  userInfo.age >= 18 && userInfo.age <= 45 ) cout << "Valid Age\n";
    else cout << "Invalid Age\n";
    
}

int main() {
    
    strUserInfo userInfo;
    
    readUserInfo(userInfo);
    idUserHasAValidAge(userInfo);
    
    
    return 0;
    
    
}






