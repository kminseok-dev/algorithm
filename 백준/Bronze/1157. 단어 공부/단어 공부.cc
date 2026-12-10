#include <iostream>
#include <string>
#include <vector>
#include <map>
#include <algorithm>
using namespace std;


int main(){
    string str;
    
    map<char, int> m;
    cin >> str;
    
    string upper_str;
    for(auto c : str){
        m[toupper(c)]++;
        
    }
    vector<pair<char, int>> v(m.begin(), m.end());
    sort(v.begin(), v.end(),[](const auto& a, const auto& b){
        return a.second > b.second;
    });

    if(v.size() > 1 && v[0].second == v[1].second){
        cout << "?" << endl;
        
    }else{
        cout << v[0].first << endl;
        
    }

}