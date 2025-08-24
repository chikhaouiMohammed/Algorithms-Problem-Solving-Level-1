#include <iostream>
#include <cmath>
#include <string>

using namespace std ;

string readName (){
    string name;
    cout << "Please enter your name: \n";
    getline(cin, name);
    return name;
}

void printMyName ( string name ){
    cout << "My name is: " << name << endl;
}


int main() {
   
    printMyName(readName());
    
    return 0;
    
    
}









