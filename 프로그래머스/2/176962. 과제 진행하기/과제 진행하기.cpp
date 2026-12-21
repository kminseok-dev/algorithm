#include <string>
#include <vector>
#include <iostream>
#include <algorithm>
#include <stack>
using namespace std;

bool compare(const vector<string>& a,const vector<string>& b){
    int a1 = stoi(a[1].substr(0,2))*60+stoi(a[1].substr(3,5));
    int b1 = stoi(b[1].substr(0,2))*60+stoi(b[1].substr(3,5));
    return a1 < b1;
}
vector<string> solution(vector<vector<string>> plans) {
    vector<string> answer;
    stack<pair<string,int>> st;

    sort(plans.begin(),plans.end(),compare);
    
  
    int idx = 0;
    while(idx<plans.size()){
        int curt = stoi(plans[idx][1].substr(0,2))*60+stoi(plans[idx][1].substr(3,5));
        int curplay = stoi(plans[idx][2]);
        if(idx+1<plans.size()){
            int nxt = stoi(plans[idx+1][1].substr(0,2))*60+stoi(plans[idx+1][1].substr(3,5));
            if(curt+curplay<=nxt){
                answer.push_back(plans[idx][0]);
                int resttime = nxt - (curt+curplay);
                while(resttime>0&&!st.empty()){
                    if(resttime>=st.top().second){
                        resttime -= st.top().second;
                        answer.push_back(st.top().first);
                        st.pop();
                    }
                    else{
                        st.top().second -= resttime;
                        break;
                    }
                }
                idx++;
            }
            else{
                st.push({plans[idx][0],curplay-(nxt-curt)});
                idx++;
            }
        }
        else{
            string a = plans[idx][0];
            answer.push_back(a);
            idx++;
        }
        
    }
    while(!st.empty()){
        string b = st.top().first;
        answer.push_back(b);
        st.pop();
    }
    return answer;
}