#include <string>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;

string solution(string video_len, string pos, string op_start, string op_end, vector<string> commands) {
    int len = stoi(video_len.substr(0,2))*60+stoi(video_len.substr(3,5));
    int st = stoi(pos.substr(0,2))*60+stoi(pos.substr(3,5));
    int opst = stoi(op_start.substr(0,2))*60+stoi(op_start.substr(3,5));
    int open = stoi(op_end.substr(0,2))*60+stoi(op_end.substr(3,5));
    
    for(auto& c:commands){
        if(c=="next"){
            if(st>=opst&&st<=open){
                st = open;
            }
            st = min(len,st+10);
        }
        else if(c=="prev"){
            st = max(0,st-10);
        }
        if(st>=opst&&st<=open){
                st = open;
            }
    }
    
    string m = st/60 < 10 ? "0" : "" ;
    m +=  to_string(st/60);
    string s = st%60 < 10 ? "0" : "" ;
    s += to_string(st%60);
    return m + ":" + s;

}