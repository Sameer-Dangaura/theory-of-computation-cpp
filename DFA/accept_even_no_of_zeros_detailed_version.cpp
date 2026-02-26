 //DFA for accepting even number of zero's over alphabet {0,1}:
 //with state transiton flow:

#include<iostream>
using namespace std;

void dfa(char str[], char state)
{
    for(int i=0; str[i]!='\0'; i++)
    {
        cout<<"string:"<<str<<endl;
        switch(state)
        {
            case 'a':   cout<<" At "<<state<<endl;
                        cout<<"input alphabet: "<<str[i]<<endl;
                        if(str[i]=='0'){
                            state='b';
                        }
                        else{
                            state='d';
                        }
                        cout<<" Moving to "<<state<<endl;
                        break;

            case 'b':   cout<<" At "<<state<<endl;
                        cout<<"input alphabet: "<<str[i]<<endl;
                        if(str[i]=='0'){
                            state='a';
                        }
                        else{
                            state='c';
                        }
                        cout<<" Moving to "<<state<<endl;
                        break;

            case 'c':   cout<<" At "<<state<<endl;
                        cout<<"input alphabet: "<<str[i]<<endl;
                        if(str[i]=='0'){
                            state='d';
                        }
                        else{
                            state='b';
                        }
                        cout<<" Moving to "<<state<<endl;
                        break;

            case 'd':   cout<<" At "<<state<<endl;
                        cout<<"input alphabet: "<<str[i]<<endl;
                        if(str[i]=='0'){
                            state='c';
                        }
                        else{
                            state='a';
                        }
                        cout<<" Moving to "<<state<<endl;
                        break;
        }
        cout<<endl;
    }

    if(state=='a' || state=='d'){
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

    dfa(str,'a');

    return 0;
}
