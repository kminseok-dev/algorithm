#include <string>
#include <vector>
#include <queue>
using namespace std;

vector<int> solution(vector<vector<string>> places) {
    
    
    vector<int> answer(5,1);
    
    
    for(int i=0;i<5;i++){
        vector<pair<int,int>> v;
        bool flag = false;
        queue<pair<pair<int,int>,pair<int,int>>> q;
        for(int j=0;j<5;j++){
            for(int k=0;k<5;k++){
                if(places[i][j][k]=='P'){
                    v.push_back({j,k});
                }
            }
        }
        for(int j=0;j<v.size();j++){
            auto base = v[j];
            for(int k=j+1;k<v.size();k++){
                auto cmp = v[k];
                int dist = abs(base.first - cmp.first)+abs(base.second - cmp.second);
                if(dist<=2){
                    if(!flag&&dist==1)flag = true;
                    q.push({base,cmp});
                }
            }
        }
        if(flag){
            answer[i] = 0;
            continue;
            
        }
        while(!q.empty()){
            auto base = q.front().first;
            auto cmp = q.front().second;
            q.pop();
            if(base.first==cmp.first){
                int c = min(base.second,cmp.second);
                if(places[i][base.first][c+1]!='X'){
                    answer[i]=0;
                    break;
                }
            }
            else if(base.second==cmp.second){
                int r = min(base.first,cmp.first);
                if(places[i][r+1][base.second]!='X'){
                    answer[i]=0;
                    break;
                }
            }
                
            else if(places[i][base.first][cmp.second]!='X'||places[i][cmp.first][base.second]!='X'){
                answer[i] = 0;
                break;
            }
        }
    }
    return answer;
}