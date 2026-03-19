#include<iostream>
using namespace std;  
void minmax(int a,int b){    // max,min.
   if(a>b){ 
    cout<<"first number is max \n";
    cout<<"second number is min\n";}
   else {cout<<"second number is max\n";
     cout<<"first number is min\n"; 
       
}
}
int main(){
    int x,y;
    cin>>x>>y;
    
    minmax(x,y);
}