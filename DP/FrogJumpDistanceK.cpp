#include<bits/stdc++.h>
using namespace std;
// //Time = O(K*2^n)
// //Space = O(n)
// int FrogJump(int index,vector<int>& cost,int k){
//     if(index==0){
//         return 0;
//     }

//     int minJumps = INT_MAX;

//     for(int i = 1;i<=k;i++){
//         int jump;
//         if(index-i>=0){
//             jump = FrogJump(index-i,cost,k)+abs(cost[index]-cost[index-i]);
//         }
//         minJumps = min(minJumps,jump);
//     }

//     return minJumps;
// }

// Time = O(n)
// Space = O(n) + O(n)
// int FrogJump(int index,vector<int>& cost,vector<int>& dp,int k){
//     if(index==0){
//         return 0;
//     }

//     if(dp[index]!=-1) return dp[index];

//     int minJumps = INT_MAX;
//     for(int i = 1;i<=k;i++){
//         int jump;
//         if(index-i>=0){
//             jump = FrogJump(index-i,cost,dp,k)+abs(cost[index]-cost[index-i]);
//         }
//         minJumps = min(minJumps,jump);
//         dp[index] = minJumps;
//     }

//     return dp[index];
// }

//Time  = O(n)
//Space = O(n)
int FrogJump(vector<int>& cost,int k){
    int n = cost.size();
    vector<int> dp(n,-1);

    dp[0] = 0;

    for(int index = 1;index<n;index++){
        int mini = INT_MAX;
        for(int i = 1;i<=k;i++){
            int left;
            if(index-i>=0){
                left = dp[index-i]+abs(cost[index]-cost[index-i]);
            }
            mini = min(mini,left);
        }
        dp[index] = mini;
    }
    
    return dp[n-1];
}

//Time = O(n)
//Space = O(1) //No Optimization as Such but we can create K size array and do that two variable thing

int main(){
    int n,k;cin>>n>>k;
    vector<int> cost(n);

    for(int i = 0;i<n;i++)
    cin>>cost[i];

    vector<int> dp(n+1,-1);

    //Recursion
    // cout<<FrogJump(n-1,cost,k)<<endl;
    //Memoization
    // cout<<FrogJump(n-1,cost,dp,k)<<endl;
    //Tabulation
    cout<<FrogJump(cost,k)<<endl;
    return 0;
}