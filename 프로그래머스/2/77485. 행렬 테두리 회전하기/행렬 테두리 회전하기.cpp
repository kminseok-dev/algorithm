#include <string>
#include <vector>

using namespace std;

vector<int> solution(int rows, int columns, vector<vector<int>> queries) {
    vector<int> ans;

    vector<vector<int>> arr(rows+1,vector<int>(columns+1,0));
    int n = 1;
    for(int i=1;i<=rows;i++){
        for(int j=1;j<=columns;j++){
            arr[i][j] = n;
            n++;
        }
    }
    for(auto& q:queries){
        int minN = 2e9;
        vector<vector<int>> tmp(rows+1,vector<int>(columns+1,0));
        pair<int,int> st = {q[0],q[1]};
        pair<int,int> en = {q[2],q[3]};
        for(int i=st.second+1;i<=en.second;i++){
            tmp[st.first][i] = arr[st.first][i-1];
        }
        for(int i=st.first+1;i<=en.first;i++){
            tmp[i][en.second] = arr[i-1][en.second];
        }
        for(int i=en.second-1;i>=st.second;i--){
            tmp[en.first][i] = arr[en.first][i+1];
        }
        for(int i=en.first-1;i>=st.first;i--){
            tmp[i][st.second] = arr[i+1][st.second];
        }
        for(int i=st.first;i<=en.first;i++){
            for(int j=st.second;j<=en.second;j++){
                if(tmp[i][j]!=0){
                    arr[i][j] = tmp[i][j];
                    minN = min(minN,arr[i][j]);
                }
            }
        }
        ans.push_back(minN);
           
    }
    return ans;
}