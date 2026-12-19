#include<bits/stdc++.h>
using namespace std;
// //Time = O(K*2^n)
// //Space = O(n)
int FrogJump(int index,vector<int>& cost,int k){
    if(index==0){
        return 0;
    }

    int mini = INT_MAX;

    for(int i = 1;i<=k;i++){
        int value;
        if(index-i>=0){
            value = FrogJump(index-i,cost,k)+abs(cost[index]-cost[index-i]);
        }
        mini = min(mini,value);
    }

    return mini;
}

// Time = O(n)
// Space = O(n) + O(n)
// int FrogJump(int index,vector<int>& cost,vector<int>& dp){
//     if(index==0){
//         return 0;
//     }

//     if(dp[index]!=-1) return dp[index];

//     int mini = INT_MAX;
//     for(int i = 1;i<=k;i++){
//         int value;
//         if(index-i>=0){
//             value = FrogJump(index-i,cost,dp)+abs(cost[index]-cost[index-i]);
//         }
//         mini = min(mini,value);
//         dp[index] = mini;
//     }

//     return dp[index];
// }

//Time  = O(n)
//Space = O(n)
// int FrogJump(vector<int>& cost){
//     int n = cost.size();
//     vector<int> dp(n+1,-1);

//     dp[0] = 0;

//     for(int index = 1;index<n;index++){
//         int left;
//         int mini = INT_MAX;
//         for(int i = 1;i<=k;i++){
//             if(index-i>=0){
//                 left = dp[index-i]+abs(dp[index]-dp[index-i]);
//                 mini = min(mini,left);
//             }
//         }
//         dp[index] = mini;
//     }

//     return dp[n];
// }

//Time = O(n)
//Space = O(1) //No Optimization as Such but we can create K size array and do that two variable thing

int main(){
    int n,k;cin>>n>>k;
    vector<int> cost(n);

    for(int i = 0;i<n;i++)
    cin>>cost[i];

    // vector<int> dp(n+1,-1);

    //Recursion
    cout<<FrogJump(n-1,cost,k)<<endl;
    //Memoization
    // cout<<FrogJump(n-1,cost,dp)<<endl;
    //Tabulation
    // cout<<FrogJump(cost)<<endl;
    return 0;
}