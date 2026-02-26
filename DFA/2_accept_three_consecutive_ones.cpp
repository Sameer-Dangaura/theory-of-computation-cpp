// DFA for accepting all strings over input {0,1} having three consecutive one's as substring:

#include<iostream>
using namespace std;

void dfa(char str[], char state)
{
    for(int i=0; str[i]!='\0'; i++)
    {
        switch(state)
        {
            case 'a':   // initial state
                        if(str[i]=='0'){    
                            state='a';  //remain to state a
                        }
                        else{
                            state='b';  //moving to state b
                        }
                        break;

            case 'b':   //one consecutive '1' is seen
                        if(str[i]=='0'){
                            state='a';  //reset to state a
                        }
                        else{
                            state='c';  //moving to state c
                        }
                        break;

            case 'c':   //two consecutive '1' is seen
                        if(str[i]=='0'){
                            state='a';  //reset to state a
                        }
                        else{
                            state='d';  //moving to state d
                        }
                        break;

            case 'd':   //three consecutive '1' is seen
                        if(str[i]=='0'){
                            state='d';  //remain in state d
                        }
                        else{
                            state='d';  //remain in state d
                        }
                        break;
        }
    }

    //check if final state is accepting state or not:
    if(state == 'd'){   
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
