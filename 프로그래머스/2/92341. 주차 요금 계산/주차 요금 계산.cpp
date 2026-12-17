#include <string>
#include <vector>
#include <map>
#include <iostream>
using namespace std;

map<int,vector<int>> m;
vector<int> solution(vector<int> fees, vector<string> records) {
    vector<int> ans;
    for(auto& s:records){
        int t = stoi(s.substr(0,2))*60+stoi(s.substr(3,5));
        int num = stoi(s.substr(6,10));
        m[num].push_back(t);
    }
    for(auto& pair:m){
        cout << pair.first << " "<< pair.second.size()<<'\n';
        if(pair.second.size()%2!=0) pair.second.push_back(23*60+59);
        int fee = 0;

        int t = 0;
        for(int i=0;i<=pair.second.size()-2;i+=2){
            cout << pair.second[i+1] << ' ' << pair.second[i]<<'\n';
            t += (pair.second[i+1]-pair.second[i]);
        }
        t = max(0,t-fees[0]);
        t = t % fees[2] == 0 ? t / fees[2] : t / fees[2] + 1;
        fee = fees[1] + t * fees[3];
        ans.push_back(fee);
    }
    
    return ans;
}