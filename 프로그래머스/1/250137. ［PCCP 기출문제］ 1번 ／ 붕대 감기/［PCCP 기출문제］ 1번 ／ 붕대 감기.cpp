#include <string>
#include <vector>
#include <algorithm>
#include <iostream>
using namespace std;

int solution(vector<int> bandage, int health, vector<vector<int>> attacks) {
    int person = health;
    int success = -1;
    int maxT = attacks[attacks.size()-1][0];
    int t = -1;
    
    int idx = 0;
    while(++t<=maxT){
        bool flag = false;
        success++;
        if(t == attacks[idx][0]){
            person -= attacks[idx][1];
            if(person <= 0)return -1;
            success = 0;
            idx++;
            continue;
        }
        person = min(health,person+bandage[1]);
        if(success == bandage[0]) {
            person = min(health,person+bandage[2]);
            success = 0;
        }
    }
    return person;
}