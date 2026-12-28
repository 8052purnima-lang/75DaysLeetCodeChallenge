
class Solution {
    const int mod = 1e9 + 7;
    vector<vector<int>> dp;

public:
    int countGoodArrays(vector<int>& nums) {
        int n = nums.size();

        dp.assign(n, vector<int>(102, -1));

        return find(nums, 0, n, 0);
    }

    int find(vector<int>& nums, int i, int n, int prev) {

        // Base case
        if (i == n)
            return 1;

        // Memoization
        if (dp[i][prev] != -1)
            return dp[i][prev];

        int ans = 0;

        // First element: choose any value
        if (i == 0) {

            for (int k = 1; k <= nums[i]; k++) {
                ans = (ans + find(nums, i + 1, n, k)) % mod;
            }

        }
        else {

            // Next element can be prev-1, prev, prev+1
            for (int k = prev - 1;
                 k <= prev + 1 && k <= nums[i]; k++) {

                if (k == 0)
                    continue;

                ans = (ans + find(nums, i + 1, n, k)) % mod;
            }
        }

        return dp[i][prev] = ans;
    }
};
