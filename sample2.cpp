#include<iostream>
using namespace std;
void mul(){
     int a,b;
     cout<<"Enter two number: \n";
     cin>>a>>b;
     cout<<a*b;
}
void div(){
    float a,b;
     cout<<"Enter two number: \n";
     cin>>a>>b;
     cout<<float(b/a);

}
void sum(){
    int a,b,n;
    cout<<"Enter two number: \n";
    cin>>a>>b;
    cout<<"Sum is: "<<a+b<<"\n";
    cout<<"if you want multiply press 1 , or for exit the program press any other number: ";
    cin>>n;
    if(n==1) mul();
    return;

}
 void sub(){
    int a,b,n;
    cout<<"Enter two number: \n";
    cin>>a>>b;
    cout<<"Subtract is: "<<a-b<<"\n";
    cout<<"if you want divide press 1 , or for exit the program press any other number: ";
    cin>>n;
    if(n==1) div();
    return;

}
int main(){
    int n;
    cout<<"Enter\n";
    cout<<"For Sum press 1:\n";
    cout<<"For Subtract Press 2:\n";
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