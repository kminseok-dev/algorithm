#include <string>
#include <vector>
#include <algorithm>
#include <iostream>
using namespace std;

string solution(vector<int> numbers, string hand) {
    string answer = "";
    pair<int,int> left = {3,0};
    pair<int,int> right = {3,2};
   
    for(int i=0;i<numbers.size();i++){
        int r = numbers[i]/3;
        int c = 0;
        if(numbers[i]%3==2)c=1;
        else if(numbers[i]%3==0){
            r -= 1;
            c=2;
        }
        if(numbers[i]==0){
            r = 3;
            c = 1;
        }
        if(c==0) {
            left = {r,c};
            answer+="L";
        }
        else if(c==2){
            right = {r,c};
            answer+="R";
        }
        else if(c==1){
            int distr = abs(right.first-r) + abs(right.second-c);
            int distl = abs(left.first-r) + abs(left.second-c);
            
            if(distr==distl){
                if(hand=="right"){
                    right = {r,c};
                    answer += "R";
                }
                else {
                    left = {r,c};
                    answer += "L";
                }
            }
            else if(distr>distl){
                left = {r,c};
                answer += "L";
            }
            else {
                right = {r,c};
                answer += "R";
            }
            
        }
        
    }
    
    return answer;
}