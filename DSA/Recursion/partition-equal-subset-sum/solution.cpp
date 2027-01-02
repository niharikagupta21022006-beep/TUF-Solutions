class Solution{
public:

    bool solve(vector<int>& arr, int index, int target,
               vector<vector<int>>& dp) {
        if (target == 0) {
            return true;
        }

        if (index == arr.size()) {
            return false;
        }

        if (dp[index][target] != -1) {
            return dp[index][target];
        }

        bool pick = false;
        if (arr[index] <= target) {
            pick = solve(arr, index + 1, target - arr[index], dp);
        }

        bool notpick = solve(arr, index + 1, target, dp);

        dp[index][target] = pick || notpick;
        return dp[index][target];
    }

    bool equalPartition(int n, vector<int> arr) {
        int sum = 0;
        for (int i = 0; i < arr.size(); i++) {
            sum = sum + arr[i];
        }

        if (sum % 2 != 0) {
            return false;
        }

        int target = sum / 2;
        vector<vector<int>> dp(arr.size(), vector<int>(target + 1, -1));
        return solve(arr, 0, target, dp);
    }
};
