//933. Number of Recent Calls
//You have a RecentCounter class which counts the number of recent requests within a certain time frame.
//RecentCounter() Initializes the counter with zero recent requests.
//int ping(int t) Adds a new request at time t, where t represents some time in milliseconds, and returns the number of requests that have happened in the inclusive range [t - 3000, t], 
//that is, the new request plus every earlier request that is no more than 3000 milliseconds older.
//It is guaranteed that every call to ping uses a strictly larger value of t than the previous call.
//https://leetcode.com/problems/number-of-recent-calls/submissions/2210086168/

#include <bits/stdc++.h>
using namespace std;
class RecentCounter {
    vector<int>pings;
public:
    RecentCounter() {
        
    }
    
    int ping(int t) {
        pings.push_back(t);

        int left=0 , right = pings.size() - 1;
        while(left<right){
            int mid = left + (right - left)/2;
            if(pings[mid] < t-3000){
                left = mid + 1;
            }else{
                right = mid;
            }

        }
        return pings.size() - left;
        
    }
};
