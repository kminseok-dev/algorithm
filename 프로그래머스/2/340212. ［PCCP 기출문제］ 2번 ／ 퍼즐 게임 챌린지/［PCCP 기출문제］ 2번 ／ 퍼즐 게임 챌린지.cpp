#include <string>
#include <vector>
#include <iostream>
#include <algorithm>
typedef long long ll;

using namespace std;

int solution(vector<int> diffs, vector<int> times, ll limit) {
    int n = diffs.size();
    int ans = 0;
    ll mid = 0, st = 1, en = *max_element(diffs.begin(),diffs.end());
    while(st<en){
        mid = (en + st)/2;
        ll tot = times[0];
        for(int i=1;i<n;i++){
            if(diffs[i]>mid){
                tot += (diffs[i] - mid)*(times[i]+times[i-1]) + times[i];
            }
            else{
                tot += times[i];
            }
        }
        if(tot<=limit){
            en = mid;
            ans = mid;
        }
        else{
            st = mid+1;
        }
    }
    return st;
}