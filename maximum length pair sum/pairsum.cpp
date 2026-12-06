class Solution {
public:

     int LIS( int i , int p ,int &n ,  vector<vector<int>>& nums , vector<vector<int>>&dp){
        if(i>=n){
            return 0;
        }
        
        if(p !=-1 && dp[i][p] !=-1){
            return dp[i][p];
        }
        // take value 
        int take = 0;
        if(p ==-1 || nums[p][1] <nums[i][0] ){
            take = 1 + LIS(i+1 , i , n , nums , dp);
        }

        // not take 
        int skip= LIS(i+1 , p , n ,nums , dp);

        if(p !=-1){
            dp[i][p]= max(take , skip);
        }

        return max(take , skip);
    }

    int findLongestChain(vector<vector<int>>& nums) {

        int n = nums.size();
        sort(nums.begin() , nums.end());
        vector<vector<int>>dp(n+1 , vector<int>(n+1 , -1));
        return LIS(  0 , -1 , n ,  nums , dp);
    }
};

  

