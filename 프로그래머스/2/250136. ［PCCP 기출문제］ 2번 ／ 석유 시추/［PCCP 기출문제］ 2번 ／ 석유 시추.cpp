#include <string>
#include <vector>
#include <queue>
#include <algorithm>
#include <iostream>


using namespace std;

int dr[4] = {0,1,0,-1};
int dc[4] = {1,0,-1,0};
int solution(vector<vector<int>> land) {
    int n = land.size();
    int m = land[0].size();
    queue<pair<int,int>> q;
    vector<int> ans(m,0);
    vector<vector<bool>> visited(n,vector<bool>(m,false));
    int c = 0;
    while(c<m){
        for(int i=0;i<n;i++){
            if(!visited[i][c]&&land[i][c]==1){
                int cnt = 0;
                q.push({i,c});
                visited[i][c] = true;
                cnt++;
                int maxC = c;
                while(!q.empty()){
                    auto cur = q.front();q.pop();
                    for(int k=0;k<4;k++){
                        int nr = cur.first + dr[k];
                        int nc = cur.second + dc[k];
                        if(nr<0||nc<0||nr>=n||nc>=m||visited[nr][nc]||land[nr][nc]==0)continue;
                        cnt++;
                        q.push({nr,nc});
                        visited[nr][nc] = true;
                        maxC = max(maxC,nc);
                    }
                }
                for(int j=c;j<=maxC;j++)ans[j]+=cnt;
            }
        }
        c++;
    }
  
    return *max_element(ans.begin(),ans.end());
}