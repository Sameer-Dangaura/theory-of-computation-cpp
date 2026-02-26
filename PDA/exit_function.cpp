// Just checking for exit() function:
// does it exit that only function which is containing it or 
// it exit the whole program ?

#include<iostream>
#include<stdlib.h>
using namespace std;

void tempFunc(){
    cout<<"Here we are exiting the temp function\n";
    exit(0);
    cout<<"This statement should not be displayed because of exit()\n";
}

int main(){
    cout<<"Befor calling temp fucntion\n";
    tempFunc();
    cout<<"After calling temp function\n";
    return 0;
}


// output:
/*
Befor calling temp fucntion
Here we are exiting the temp function
PS D:\user\code\TOC\PDA>
*/

// From output, we can obserb that exit() function exit the whole program.

// So, if we want to exit just a function
// then, we should use 'return'  keyword.