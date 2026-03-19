#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;


int main() {
    vector<int>val;
    for(int i = 0;i<6;i++){
        val.push_back(i);
    }
    vector<int>v2;
    v2.assign(val.begin(),val.end());
    for(int i =0;i<v2.size();i++){
        cout<<v2[i]<<" ";
    }
cout<<"\n";





    return 0;
}