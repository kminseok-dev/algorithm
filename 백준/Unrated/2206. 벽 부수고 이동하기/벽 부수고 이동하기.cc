#include <iostream>
#include <string>
#include <vector>
#include <queue>

using namespace std;
int n,m;
int arr[1004][1004];
int dist[1004][1004][2];
bool visited[1004][1004][2];
int ans = 2e9;
int dx[4] = {0,1,0,-1};
int dy[4] = {1,0,-1,0};
queue<pair<pair<int,int>,bool>> q;
//flag 0 -> 벽 안꺠고 1 -> 벽 깨고 
int bfs(){
    q.push({{1,1},false});
    visited[1][1][0] = true;
    dist[1][1][0] = 1;

    while(!q.empty()){
        auto cur = q.front().first;
        bool flag = q.front().second;
        q.pop();
        if(cur.first==n&&cur.second==m){
            return dist[cur.first][cur.second][flag];
        }
        for(int i=0;i<4;i++){
            int nx = cur.first + dx[i];
            int ny = cur.second + dy[i];
            if(nx<1||ny<1||nx>n||ny>m)continue;
            if(arr[nx][ny]==0){
                if(visited[nx][ny][flag])continue;
                visited[nx][ny][flag] = true;
                dist[nx][ny][flag] = dist[cur.first][cur.second][flag] + 1;
                q.push({{nx,ny},flag});
                
            }
            else{
                if(!visited[nx][ny][1]&&!flag){
                    visited[nx][ny][1] = true;                
                    dist[nx][ny][1] = dist[cur.first][cur.second][flag] + 1;
                    q.push({{nx,ny},true}); 
                }
                
            }
            
        }
    }
    return -1;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cin >> n >> m;
    string road;
    for(int i=1;i<=n;i++){
        cin >> road;
        for(int j=1;j<=m;j++){
            arr[i][j] = road[j-1] - '0';
            
        }
    }
    cout << bfs();
    return 0;
    
}