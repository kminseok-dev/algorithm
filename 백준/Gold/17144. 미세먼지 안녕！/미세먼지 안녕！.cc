#include <iostream>
#include <string>
#include <vector>
#include <queue>
#include <algorithm>
#include <cstring>
using namespace std;

int room[53][53];
int tmp[53][53];
int dx[4] = {1,0,-1,0};
int dy[4] = {0,-1,0,1};
queue<pair<int,int>> q;
int main(){
    int r,c,t;
    cin >> r >> c >> t;

    for(int i=1;i<=r;i++){
        for(int j=1;j<=c;j++){
            cin >> room[i][j];
            if(room[i][j]==-1)q.push({i,j});
        }
    }

    while(t-- >0){
        for(int i=1;i<=r;i++){
            for(int j=1;j<=c;j++){
                if(room[i][j]!=0&&room[i][j]!=-1){
                    int sp = room[i][j]/5;
                    for(int k=0;k<4;k++){
                        int nx = i + dx[k];
                        int ny = j + dy[k];
                        if(nx<1||ny<1||nx>r||ny>c)continue;
                        if(room[nx][ny]==-1)continue;
                        tmp[nx][ny] += sp;
                        room[i][j] -= sp;
                    }
                    tmp[i][j] += room[i][j];
                }
            }
        }
        
        for(int i=1;i<=r;i++){
            for(int j=1;j<=c;j++){
                if(room[i][j]==-1)continue;
                room[i][j] = tmp[i][j];
            }
        }
        
        memset(tmp,0,sizeof(tmp));
        auto up = q.front();q.pop();
        auto down = q.front();q.pop();
        room[up.first - 1][1] = 0;     
        room[down.first + 1][1] = 0;
        for(int i=up.second+2;i<=c;i++){
            tmp[up.first][i] = room[up.first][i-1];
            room[up.first][i-1] = 0;

        }
        for(int i=up.first-1;i>0;i--){
            tmp[i][c] = room[i+1][c];
            room[i+1][c] = 0;
        }
        for(int i=c-1;i>0;i--){
            tmp[1][i] = room[1][i+1];
            room[1][i+1] = 0;
        }
        for(int i=1+1;i<up.first;i++){
            tmp[i][1] = room[i-1][1];
            room[i-1][1] = 0;
        }
        
        

        for(int i=down.second+2;i<=c;i++){
            tmp[down.first][i] = room[down.first][i-1];
            room[down.first][i-1] = 0;
        }
        for(int i=down.first+1;i<=r;i++){
            tmp[i][c] = room[i-1][c];
            room[i-1][c] = 0;
        }
        for(int i=c-1;i>0;i--){
            tmp[r][i] = room[r][i+1];
            room[r][i+1] = 0;
        }
        for(int i=r-1;i>down.first;i--){
            tmp[i][1] = room[i+1][1];
            room[i+1][1] = 0;
        }
        
        for(int i=1;i<=r;i++){
            for(int j=1;j<=c;j++){
                if(tmp[i][j]!=0)room[i][j] = tmp[i][j];
            }
        }
        memset(tmp,0,sizeof(tmp));
        q.push(up);
        q.push(down);
    }
    int ans = 0;
    for(int i=1;i<=r;i++){
        for(int j=1;j<=c;j++){
            ans = ans + max(0,room[i][j]);
        }
    }
    cout << ans ;
    return 0;
}