#include <string>
#include <vector>

using namespace std;

int solution(int m, int n, vector<string> board) {
    int answer = 0;
    
    while(1){
        vector<vector<int>> used(m,vector<int>(n,0));
        int cnt = 0;      
        for(int i=0;i<m-1;i++){
            for(int j=0;j<n-1;j++){
                if(board[i][j]=='o')continue;
                char base = board[i][j];
                if(base==board[i][j+1]&&base==board[i+1][j]&&base==board[i+1][j+1]){
                    used[i][j] = used[i+1][j] = used[i][j+1] = used[i+1][j+1] = 1;
                }
            }
        }
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(used[i][j]==1){
                    cnt++;
                    board[i][j]='o';
                } 
            }
        }
        if(cnt==0)break;
        answer += cnt;
        for(int i=0;i<n;i++){
            int mv = 0;
            for(int j=m-1;j>=0;j--){
                if(board[j][i]=='o')mv++;
                else if(mv>0&&board[j][i]!='o'){
                    board[j+mv][i] = board[j][i];
                    board[j][i] = 'o';
                }
            }
        }
    }                   
    return answer;
}