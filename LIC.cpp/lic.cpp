class Solution {
public:

    int LIS( int i , int p ,int &n ,  vector<int>& nums , vector<vector<int>>&dp){
        if(i>=n){
            return 0;
        }
        
        if(p !=-1 && dp[i][p+1] !=-1){
            return dp[i][p+1];
        }
        // take value 
        int take = 0;
        if(p ==-1 || nums[p] <nums[i] ){
            take = 1 + LIS(i+1 , i , n , nums , dp);
        }

        // not take 
        int skip= LIS(i+1 , p , n ,nums , dp);

        return dp[i][p+1]= max(take , skip);
    }
    int lengthOfLIS(vector<int>& nums) {

        int n = nums.size();
        vector<vector<int>>dp(n+1 , vector<int>(n+1 , -1));
        return LIS(  0 , -1 , n ,  nums , dp);
        
    }
};