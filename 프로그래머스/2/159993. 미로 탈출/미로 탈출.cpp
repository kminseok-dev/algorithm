#include <string>
#include <vector>
#include <queue>
#include <iostream>
using namespace std;
int dx[4] = {0,1,0,-1};
int dy[4] = {1,0,-1,0};
int solution(vector<string> maps) {
    int n = maps.size();
    int m = maps[0].size();
    vector<vector<int>> dist(n,vector<int>(m,0));
    vector<vector<bool>> visited(n,vector<bool>(m,false));
    queue<pair<int,int>> q;

    int answer = 0;
    pair<int,int> st;
    pair<int,int> end;
    pair<int,int> lever;
    for(int i=0;i<maps.size();i++){
        for(int j=0;j<maps[i].size();j++){
            if(maps[i][j]=='S')st = {i,j};
            else if(maps[i][j]=='L')lever = {i,j};
            else if(maps[i][j]=='E')end = {i,j};
        }
    }
    q.push(st);
    visited[st.first][st.second] = true;
    int d = 0;
    while(!q.empty()){
        auto cur = q.front();q.pop();
        if(cur==lever){
            d=dist[cur.first][cur.second];
            break;
        }
        for(int i=0;i<4;i++){
            int nx = cur.first + dx[i];
            int ny = cur.second + dy[i];
            if(nx<0||ny<0||nx>=n||ny>=m)continue;
            if(maps[nx][ny]=='X'||visited[nx][ny])continue;
            visited[nx][ny] = true;
            dist[nx][ny] = dist[cur.first][cur.second] + 1;
            q.push({nx,ny});
        }
    }
    if(d==0)return -1;
    q = queue<pair<int,int>>();
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            visited[i][j] = false;
            dist[i][j] = 0;
        }
    }
    q.push(lever);
    dist[lever.first][lever.second] = d;
    visited[lever.first][lever.second] = true;
    while(!q.empty()){
        auto cur = q.front();q.pop();
        if(cur==end){
            return dist[cur.first][cur.second];

        }
        for(int i=0;i<4;i++){
            int nx = cur.first + dx[i];
            int ny = cur.second + dy[i];
            if(nx<0||ny<0||nx>=n||ny>=m)continue;
            if(maps[nx][ny]=='X'||visited[nx][ny])continue;
            dist[nx][ny] = dist[cur.first][cur.second] + 1;
            visited[nx][ny] = true;
            q.push({nx,ny});
        }
    }    
    return -1;
}