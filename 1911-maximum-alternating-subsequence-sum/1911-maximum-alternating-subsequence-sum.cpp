class Solution {
public:

    long long solve(int index, vector<int>& nums, bool isAdd,vector<vector<long long>>&dp){
        if(index==nums.size()){
            return 0;
        }
        // solve(index+1,nums,isAdd);
        if(dp[index][isAdd]!=-1){
            return dp[index][isAdd];
        }
        long long skip = solve(index+1,nums,isAdd,dp);
        long long take;
        if(isAdd){
            take=nums[index]+solve(index+1,nums,false,dp);
        }
        else {
            take=-nums[index]+solve(index+1,nums,true,dp);
        }
        return dp[index][isAdd]=max(take,skip);
    }

    long long maxAlternatingSum(vector<int>& nums) {
        long long size=nums.size();
        vector<vector<long long>>dp(
            size, vector<long long>(2,-1)
            );
        return solve(0,nums,true,dp);
    }
};