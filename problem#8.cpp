#include <iostream>
#include <cmath>
#include <string>

using namespace std ;

enum enMarkResult { Pass=1, Fail=2 };

int readMark (){
    int mark;
    cout << "Please enter your mark: \n";
    cin >> mark;
    return mark;
}

enMarkResult checkResult(int mark){
    if( mark >= 50 && mark <= 100 ) return enMarkResult::Pass;
    else return enMarkResult::Fail;
}

void printMarkResult ( int mark ){
    if(checkResult(mark) == enMarkResult::Pass) cout << "Passed" << endl;
    else cout << "Rejected" << endl;
}


int main() {
   
    printMarkResult(readMark());
    
    return 0;
    
    
}








