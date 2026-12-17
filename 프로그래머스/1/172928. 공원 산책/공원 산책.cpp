#include <string>
#include <vector>
#include <iostream>

using namespace std;

vector<int> solution(vector<string> park, vector<string> routes) {
    int n = park.size(), m = park[0].length();

    pair<int, int> st;
    for(int i=0;i<n;i++){
            if(park[i].find("S")!=string::npos){
                st.first =  i;
                st.second = park[i].find("S");
            }
            
        
    }
    int dx[4] = {1,0,-1,0};
    int dy[4] = {0,-1,0,1};
    for(const auto& r:routes){
        int dir = string("SWNE").find(r[0]);
        int move = stoi(r.substr(2,3));
        auto cur = st;
        bool flag = false;
        for(int i=1;i<=move;i++){
            cur.first += dx[dir];
            cur.second += dy[dir];
            if(cur.first<0||cur.second<0||cur.first>n-1||cur.second>m-1||park[cur.first][cur.second]=='X'){
                flag = true;
                break;
            }
            
        }
        if(!flag)
            st = cur;

        
    }
    vector<int> ans;
    ans.push_back(st.first);
    ans.push_back(st.second);
    return ans;
}