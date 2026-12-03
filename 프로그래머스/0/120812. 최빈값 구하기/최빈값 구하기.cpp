#include <bits/stdc++.h>

using namespace std;

int solution(vector<int> array) {
    int max = 0,temp=-1;
    map<int,int> m;
    for(int i:array){
        m[i]++;
    }
    for(auto& [key, value]:m){
        if(max==value) temp=-1;
        if(max<value) max=value, temp=key;
    }
    
    return temp==-1 ?-1:temp;
}