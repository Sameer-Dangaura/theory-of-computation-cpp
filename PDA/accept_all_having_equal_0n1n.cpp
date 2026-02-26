// PDA for accepting all strings having equal number of 0's and 1's over input symbol {0,1} for language 0^n 1^n, where n>=1:

#include<iostream>
#include<stdlib.h>
# define MAXSIZE 20 
using namespace std;

void push();
void pop();
int stack[MAXSIZE];
int top = -1;


void pda(char str[], char state)
{
    for(int i=0; str[i]!='\0'; i++)
    {
        switch(state)
        {
            case 'a':   //intinal state case
                    if(str[i]=='0'){
                        push();
                        state = 'a';
                    }
                    else if(str[i]=='1'){
                        pop();
                        state = 'b';
                    }
                    else{
                        cout<<"Invalid input. String rejected\n";
                        return;
                    }
                    break;

            case 'b':   //input string '1' is encountered
                    if(str[i]=='1'){
                        pop();
                        state = 'b';
                    }
                    else{
                        cout<<"String rejected\n";
                        return;     // 00..11..0 sequence is broke so, rejected
                    }
                    break;
        }
    }
    //if stack top is currently -1 then move to state 'c'
    if(stack[top]==-1){ 
        state = 'c';
    }

    if(state == 'c'){
        cout<<"String accepted\n";
    }
    else{
        cout<<"String rejected\n";
    }
}

//push function
void push(){
    top = top + 1;
    stack[top] = 0; //inserting 0 to top of stack
}

//pop function
void pop(){
    if(top<0){      //stack underflow 
        cout<<"String rejected\n";
        exit(0);        
    }
    else{
        top = top - 1;  //removing 0 from top of stack
    }
}

int main()
{
    char str[20];
    cout<<"Enter input:\n";
    cin>>str;

    //incrementing top and intializing top of stack z0 i.e. -1
    top = top + 1;
    stack[top] = -1;

    pda(str,'a');   

    return 0;
}