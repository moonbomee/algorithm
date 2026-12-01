#include <bits/stdc++.h>


using namespace std;
    
int solution(string message, vector<vector<int>> spoiler_ranges){
    map<string,int> answer;
    int cnt=0;
    stringstream ss(message);
    vector<string> v;
    set<string> setstr;
    string w;
    while(ss>>w){
        v.push_back(w);
        setstr.insert(w);
    }
    
    int k=0,j=0;
    /*문자열 처음이 공백*/
    if(message[k]==' ') {
        k++;
        /*심지어 거기만 스포처리 했을 때*/
        if(spoiler_ranges[0][1]==0) j++;
    }
    
    for(int i=0;i<v.size();i++){
        /*k는 v[i]의 첫문자 위치에 존재*/
        /*v[i]가 스포일러 구간에 있음 = ((스포시작점<=단어시작점)&&(단어시작점<=스포끝점))||((단어시작점<=스포시작점)&&(스포시작점<=단어끝점))*/
        if(j<spoiler_ranges.size()&&(((spoiler_ranges[j][0]<=k)&&(k<=spoiler_ranges[j][1]))||((k<=spoiler_ranges[j][0])&&(spoiler_ranges[j][0]<=k+v[i].length()-1)))){
            /*answer[v[i]] 불러서 answer에 넣기*/
            answer[v[i]];
            
        }
        else /*구간에 없음*/ {
            /*answer[v[i]]++을 하기*/
            answer[v[i]]++;
        }
        /*j(현재 스포구간 인덱스) 업데이트하기 = 스포끝점이 단어끝점+빈칸보다 작거나 같을때 j++*/
        while(j<spoiler_ranges.size()&&spoiler_ranges[j][1]<=k+v[i].length()) j++;
        /*k(현재 위치) 업데이트*/
        k+=v[i].length()+1;
    }
    for(string s:setstr){
        if(answer[s]==0) cnt++;
    }
    
    
    return cnt; /*answer[]이 여전히 0인것만 카운트*/
}



/*int solution(string message, vector<vector<int>> spoiler_ranges) {
    int answer = 0;
    string b;
   
    for(int i=0;i<spoiler_ranges.size();i++){
        int f=spoiler_ranges[i][0];
        int e=spoiler_ranges[i][1];
        auto* pf = &message[f]; //처음 단어 찾을 포인터
        //첫단어시작위치찾기
        if(pf!=&message[0]||(*pf)!=' '){
            while(1){
            pf--;
            if((*pf)==' '||pf==&message[0]) break;
        }
        }
        if(pf!=&message[0]){pf++;}

        //단어 찾기
        while(1){
            while(1){
                if(*pf!=' '){
                    b.push_back(*pf); 
                }
                pf++;
                if((*pf)==' ') break;
            }
            if(pf-b.size()+1==&message[message.find(b)]) answer++;
            if((*pf)==' ' && pf>=&message[e]) break;
        }
        
    }
    
    return answer;
}*/