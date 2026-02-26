//this program donot run

//because here we used switch() with string case.

//that means, 
//In C++, the switch statement does not natively support strings.

#include<iostream>
using namespace std;

int main()
{
    char str[20];
    cout<<"enter one day of week in capital letter:\n";
    cin>>str;

    switch(str)
    {
        case "SUNDAY": cout<<"Day-1\n";
                        break;

        case "MONDAY": cout<<"Day-2\n";
                        break;

        case "TUESDAY": cout<<"Day-3\n";
                        break;

        case "WEDNESDAY": cout<<"Day-4\n";
                        break;

        case "THURSDAY": cout<<"Day-5\n";
                        break;

        case "FRIDAY": cout<<"Day-6\n";
                        break;

        case "SATURDAY": cout<<"Day-7\n";
                        break;
    }

    return 0;
}

