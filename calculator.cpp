#include<iostream>
using namespace std;

int main(){
double a,b;
char op;

cout<<"Enter expression (e.g., 3 + 4): ";
cin>>a>>op>>b;

switch(op){
    case '+':
        cout<<a+b;
        break;
    case '-':
        cout<<a-b;
        break;
    case '*':
        cout<<"Result: "<<a*b;
        break;
    case '/':
        if(b!=0)
            cout<<a/b;
        else
            cout<<"Error: Division by zero!";
        break;
    case 'c':
        cout<<"Result: "<<a*a*a;
        break;
    default:
        cout<<"Error: Invalid operator!";
}
 
return 0;
}