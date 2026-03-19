#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    int n;
    cout<<"Enter number of elements";
    cin>>n;
    vector<int>val;
    for (int i = 0; i < n; i++)
    {
        val.push_back(i);
         }
    
    sort(val.begin(),val.end());

    for (int i = 0; i < val.size(); i++)
    {
        cout<<val[i]<<" ";
    }
    return 0;

}