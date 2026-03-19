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
    for(int i =0;i<val.size();i++){
        cout<<val[i]<<" ";
    }
    return 0;
}