#include<bits/stdc++.h>
using namespace std;
// //Time = O(2^n)
// //Space = O(n)
int FrogJump(int index,vector<int>& cost){
    if(index==0){
        return 0;
    }

    int left = FrogJump(index-1,cost)+abs(cost[index]-cost[index-1]);
    int right = INT_MAX;
    if(index>1){
        right = FrogJump(index-2,cost)+abs(cost[index]-cost[index-2]);
    }

    return min(left,right);
}

// Time = O(n)
// Space = O(n) + O(n)
int FrogJump(int index,vector<int>& cost,vector<int>& dp){
    if(index==0){
        return 0;
    }

    if(dp[index]!=-1) return dp[index];

    int left = FrogJump(index-1,cost,dp)+abs(cost[index]-cost[index-1]);
    int right = INT_MAX;
    if(index>1){
        right = FrogJump(index-2,cost,dp)+abs(cost[index]-cost[index-2]);
    }

    dp[index] = min(left,right);
    return dp[index];
}

//Time  = O(n)
//Space = O(n)
int FrogJump(vector<int>& cost){
    int n = cost.size();
    vector<int> dp(n,-1);

    dp[0] = 0;

    for(int i = 1;i<n;i++){
        int left = dp[i-1]+abs(cost[i]-cost[i-1]);
        int right = INT_MAX;
        if(i>1){
            right = dp[i-2]+abs(cost[i]-cost[i-2]);
        }
        dp[i] = min(left,right);
    }

    return dp[n-1];
}

//Time = O(n)
//Space = O(1)
int FrogJump(vector<int>& cost){
    int n = cost.size();

    int prev1 = 0;
    int prev2 = 0;
    int curr;
    for(int i = 1;i<n;i++){
        int left = prev1+abs(cost[i]-cost[i-1]);
        int right = INT_MAX;
        if(i>1){
            right = prev2+abs(cost[i]-cost[i-2]);
        }
        curr = min(left,right);
        prev2 = prev1;
        prev1 = curr;
    }

    return prev1;
}

int main(){
    int n;cin>>n;
    vector<int> cost(n);

    for(int i = 0;i<n;i++)
    cin>>cost[i];

    // vector<int> dp(n+1,-1);

    //Recursion
    // cout<<FrogJump(n-1,cost)<<endl;
    //Memoization
    // cout<<FrogJump(n-1,cost,dp)<<endl;
    //Tabulation
    // cout<<FrogJump(cost)<<endl;
    //Space Optimization
    cout<<FrogJump(cost)<<endl;
    return 0;
}