class Solution{   
public:
    bool solve(vector<int>arr,int target,int index,vector<vector<int>>& dp){
        
        if(target == 0){
            return true;
        }

        if(index == arr.size() && target != 0){
            return false;
        }
        if(dp[index][target] != -1){
            return dp[index][target];
        }

        bool pick = false;
        if(arr[index] <= target){
            pick = solve(arr,target-arr[index],index+1,dp);
        }

         
        bool notpick = solve(arr,target,index + 1,dp);

        dp[index][target] = pick || notpick;
        return dp[index][target];
    }
    bool isSubsetSum(vector<int>arr, int target){
        vector<vector<int>>dp(arr.size(),vector<int>(target+1,-1));
          return solve(arr,target,0,dp);
  
    }
};