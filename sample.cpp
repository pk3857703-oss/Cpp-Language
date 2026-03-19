#include<iostream>
using namespace std;
void sum(){
    int a,b;
    cout<<"Enter two number: \n";
    cin>>a>>b;
    cout<<"Sum is: "<<a+b;
}
 void sub(){
    int a,b;
    cout<<"Enter two number: \n";
    cin>>a>>b;
    cout<<"Subtract is: "<<a-b;
}
int main(){
    int n;
    cout<<"Enter number\n";
    cout<<"For sum press 1:\n";
        cout<<"For subtract press 2:\n";
    cin>>n;
    switch (n)
    {
    case 1:sum();
        break;
    case 2:sub();
         break;
    
    default:cout<<"Enter Valid number like 1 = sum, 2 = subtraction";
        break;
    }
    return 0;
}