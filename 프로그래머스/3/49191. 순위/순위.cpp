#include <string>
#include <vector>
#include <unordered_map>
#include <algorithm>
using namespace std;

bool visited[105];
int dfs(int cur, vector<vector<int>>& graph){
    visited[cur] = true;
    int cnt = 0;
    for(auto& ele : graph[cur]){
        if(!visited[ele]){
            cnt += dfs(ele,graph) + 1;

        }
    }
    return cnt;
}
int solution(int n, vector<vector<int>> results) {
    vector<vector<int>> win(n+4);
    vector<vector<int>> lose(n+4);
    int answer = 0;
    
    for(int i=0;i<results.size();i++){
        win[results[i][0]].push_back(results[i][1]);
        lose[results[i][1]].push_back(results[i][0]);
    }
    
    for(int i=1;i<=n;i++){
        int wincnt = dfs(i,win);
        fill(visited,visited+105,false);
        int losecnt = dfs(i,lose);
        fill(visited,visited+105,false);
        if(wincnt + losecnt == n-1) answer++;
    }
    return answer;
     
}
/*
1 2  
2 5  1 3 4
3 2  
4 3 2 
5    2
이긴 사람 진 사람
1부터 시작


*/