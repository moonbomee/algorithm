#include<bits/stdc++.h>

using namespace std;

bool solution(string s){
    vector<int> v;
    for(char c:s){
        if(c=='(') v.push_back(1);
        else {
            if(v.empty()) return false;
            else v.pop_back();
        }
    }
    
    // [실행] 버튼을 누르면 출력 값을 볼 수 있습니다.
    cout << "Hello Cpp" << endl;

    return (v.empty())?true:false;
}