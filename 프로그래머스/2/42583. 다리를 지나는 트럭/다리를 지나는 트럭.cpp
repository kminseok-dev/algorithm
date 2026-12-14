#include <string>
#include <vector>
#include <queue>
#include <iostream>
using namespace std;

int solution(int bridge_length, int weight, vector<int> truck_weights) {
    queue<int> q;
    int t = 1;
    int totw = truck_weights[0];
    int idx = 0;
    int endT = 0;
    q.push(idx);
    while(!q.empty()){
        t++;
        if(t>bridge_length){
            if(q.front()!=-1){
                totw -= truck_weights[q.front()];
            }
            q.pop();
        }
        if(idx < truck_weights.size()-1){
            if(totw+truck_weights[idx+1]<=weight){
                idx++;
                totw += truck_weights[idx];
                q.push(idx);
                continue;
            }
            q.push(-1);
        }

    }
    return t;
}
