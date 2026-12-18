#include<bits/stdc++.h>
using namespace std;

//Recursion
//Time = O(2^n)
//Space = O(n)

int fibonacci(int n){
    if(n<=1) return n;

    return fibonacci(n-1)+fibonacci(n-2);
}

//Memoization
//Time = O(n)
//Space = O(n) Stack Space + O(n) Dp Array


int fibonacci(int n,vector<int>& dp){
    if(n<=1) return n;

    if(dp[n]!=-1) return dp[n];

    dp[n] = fibonacci(n-1,dp)+fibonacci(n-2,dp);
    return dp[n];
}

//Tabulation 
//Time = O(n)
//Space = O(n) Dp Array


int fibonacci(int n){
    if(n<=1) return n;
    
    vector<int> dp(n+1,-1);
    dp[0] = 0;
    dp[1] = 1;

    for(int i = 2;i<=n;i++){
        dp[i] = dp[i-1]+dp[i-2];
    }

    return dp[n];
}

//Space Optimization
//Time = O(n)
//Space = O(1)


int fibonacci(int n){

    if(n<=1) return n;

    int prev2 = 0;
    int prev1 = 1;
    
    for(int i = 2;i<=n;i++){
        int curr = prev2+prev1;
        prev2 = prev1;
        prev1 = curr; 
    }

    return prev1;
}

int main(){
    int n;cin>>n;
    // vector<int> dp(n+1,-1);
    //Recursion
    // cout<<fibonacci(n)<<endl;
    //Top Down Approach (Memoization)
    // cout<<fibonacci(n,dp)<<endl;
    //Bottom Up Approach (Tabulation)
    // cout<<fibonacci(n)<<endl;
    //Space Optimization
    // cout<<fibonacci(n)<<endl;
}