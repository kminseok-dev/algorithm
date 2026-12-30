#include <string>
#include <vector>
#include <queue>
#include <algorithm>
#include <iostream>
using namespace std;
int ans[20002];

int solution(int n, vector<vector<int>> edge) {
    queue<int> q;
    
    vector<vector<int>> v(n+2);
    for(int i=0;i<edge.size();i++){
        v[edge[i][0]].push_back(edge[i][1]);
        v[edge[i][1]].push_back(edge[i][0]);
    }
    for(int i=2;i<=n;i++) ans[i] = -1;

    q.push(1);
    while(!q.empty()){
        int cur = q.front();q.pop();
        for(int j=0;j<v[cur].size();j++){
            int nxt = v[cur][j];
            if(ans[nxt]!=-1)continue;
            ans[nxt] = ans[cur] + 1;
            q.push(nxt);
        }
    }
    for(int i=1;i<=n;i++)
        cout << ans[i] << ' ';
    
    return count(ans+1,ans+n+1,*max_element(ans+1,ans+n+1));
    
}