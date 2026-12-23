#include<bits/stdc++.h>
using namespace std;

//Recursion
//Time = O(2^n)
//Space = O(n)
int HouseRobber(vector<int>& nums,int index){
    if (index<0)
    {
        return 0;
    }
    
    if (index==0)
    {
        return nums[index];
    }
    
    
    
    int left = nums[index]+HouseRobber(nums,index-2);
    int right = 0 + HouseRobber(nums,index-1);
    
    return max(left,right);
}

//Memoization
//Time = O(n)
//Space = O(n) + O(n)
// int MaximumSumNonAdjacentElement(vector<int>& nums,int index,vector<int>& dp){
//     if (index<0)
//     {
//         return 0;
//     }
    
//     if (index==0)
//     {
//         return nums[index];
//     }
    
//     if (dp[index]!=-1)
//     {
//         return dp[index];
//     }
    
    
//     int left = nums[index]+MaximumSumNonAdjacentElement(nums,index-2,dp);
//     int right = 0 + MaximumSumNonAdjacentElement(nums,index-1,dp);
    
//     return dp[index] = max(left,right);
// }

//Tabulation
//Time = O(n)
//Space = O(n)
// int MaximumSumNonAdjacentElement(vector<int>& nums,int index){
//     int n = nums.size();
//     vector<int> dp(n,-1);
//     dp[0] = nums[0];
    
//     for (int i = 1; i <n; i++)
//     {
//         int left = nums[i];
//         if (i-2>=0)
//         {
//             left+=dp[i-2];
//         }
        
//         int right = 0 + dp[i-1];
//         dp[i] = max(left,right); 
//     }
    
//     return dp[n-1];
// }

//Space Optimization
//Time = O(n)
//Space = O(1)
// int MaximumSumNonAdjacentElement(vector<int>& nums,int index){
//     int n = nums.size();
//     int prev1 = nums[0];
//     int prev2 = 0;

//     for (int i = 1; i <n; i++)
//     {
//         int left = nums[i];
//         if (i-2>=0)
//         {
//             left+=prev2;
//         }

//         int right = 0 + prev1;
//         int curr = max(left,right);
//         prev2 = prev1;
//         prev1 = curr; 
//     }
    
//     return prev1;
// }


int main(int argc, char const *argv[])
{
    int n;cin>>n;
    vector<int> nums(n);

    for(int i = 0;i<n;i++){
        cin>>nums[i];
    }

    vector<int> temp1;
    vector<int> temp2;

    for(int i = 0;i<n;i++){
        if(i!=0) temp1.push_back(nums[i]);
        if(i!=n-1) temp1.push_back(nums[i]);
    }

    cout<<max(HouseRobber(temp1,temp1.size()-1),HouseRobber(temp2,temp1.size()-1))
    return 0;
}
