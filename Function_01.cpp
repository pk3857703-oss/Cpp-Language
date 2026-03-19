#include<iostream>  // Swaping number by Function
using namespace std;  //No return type no paramenter .
void swap(){
    int a,b;
    cin>>a>>b;
    a = a+b;
    b = a-b;
    a = a-b;
    cout<<a<<"\n"<<b;
}
int main(){
    swap();
}


