#include <iostream>
using namespace std;
int main(){
    int a;
    int b;
    cout<<"Enter the first number"<<endl;
    cin>>a;
    cout<<"Enter the second number"<<endl;
    cin>>b;
    char op;
    cout<<"Enter the operator"<<endl;
    cin>>op;
    if(op == '+'){
           cout<<(a+b)<<endl;
           }
    else if(op == '-'){
             cout<<(a-b)<<endl;

            }
    else if(op == '*'){
        cout<<(a*b)<<endl;
            }
    else if (op == '/'){
        cout<<(a/b)<<endl;
            }
    else if(op == '%'){
        cout<<(a%b)<<endl;
            }

}