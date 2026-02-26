//DFA or NFA for accepting all strings over input symbols {0,1} which are divisible by 3:

#include<iostream>
using namespace std;

void dfa(char str[], char state)
{
    for(int i=0; str[i]!='\0'; i++)
    {
        switch(state)
        {
            case 'a':   
                        if(str[i]=='0'){
                            state='a';
                        }
                        else{
                            state='b';
                        }
                        break;

            case 'b':   
                        if(str[i]=='0'){
                            state='c';
                        }
                        else{
                            state='a';
                        }
                        break;

            case 'c':   
                        if(str[i]=='0'){
                            state='b';
                        }
                        else{
                            state='c';
                        }
                        break;
        }
    }

    //check if final state is accepting state or not:
    if(state == 'a'){   
        cout<<"string is accepted\n";
    }
    else{
        cout<<"string is rejected\n";
    }
}


int main()
{
    char str[20];
    cout<<"Enter input string:\n";
    cin>>str;

    dfa(str,'a');   //starting from initial state 'a'

    return 0;
}
