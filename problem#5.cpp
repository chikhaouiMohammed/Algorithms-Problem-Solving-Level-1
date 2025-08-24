#include <iostream>
#include <cmath>
#include <string>

using namespace std ;

struct stUserInfo {
    short age;
    bool hasDriverLicense;
    bool hasRecommendation;
};

stUserInfo readUserInfo (){
    
    stUserInfo info;
    
    cout << "Please enter your age:\n";
    cin >> info.age;
    cout << "Do you have adriver license ?\n";
    cin >> info.hasDriverLicense;
    cout << "Do you have adriver license ?\n";
    cin >> info.hasRecommendation;
    
    return info;
}

bool isAccepted ( stUserInfo info ){
    
    if( info.hasRecommendation ) return true ;
    
    return ( info.age > 21 && info.hasDriverLicense ) ;
}

void printIfTheUserIsAcceptedOrRejected( stUserInfo userInfo ){
    if( isAccepted(userInfo) ) cout << "Accepted" << endl;
    else cout << "Rejected" << endl;
}


int main() {
   
    printIfTheUserIsAcceptedOrRejected(readUserInfo());
    
    return 0;
    
    
}









