#include<iostream>
using namespace std;

int main()
{
    char str1[10] = "abcd\0efg";
    char str2[10] = "abcd\0";
    char str3[10] = "abcd";

    cout<<str1<<endl;
    cout<<str2<<endl;
    cout<<str3<<endl;

    return 0;
}


/*
From above we can observe that,

In "string" -> '\0' means the terminal of the string.


*/