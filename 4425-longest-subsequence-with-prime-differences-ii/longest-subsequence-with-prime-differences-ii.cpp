class Solution {
public:
    vector<vector<int>> dp;
    vector<bool> prime;

    void sieve(int n) {
        prime.assign(n + 1, true);

        prime[0] = false;
        if (n >= 1) prime[1] = false;

        for (int i = 2; i <= n / i; i++) {
            if (prime[i]) {
                for (int j = i * i; j <= n; j += i) {
                    prime[j] = false;
                }
            }
        }
    }

    int fun(vector<int>& nums, int i, int j) {
        int n = nums.size();

        if (i == n) {
            return 0;
        }

        if (dp[i][j + 1] != -1) {
            return dp[i][j + 1];
        }

        
        int ans = fun(nums, i + 1, j);

        
        if (j == -1 || prime[abs(nums[j] - nums[i])]) {
            ans = max(ans, 1 + fun(nums, i + 1, i));
        }

        return dp[i][j + 1] = ans;
    }

    int longestGoodSubsequence(vector<int>& nums) {
        int n = nums.size();

        if (n == 0) return 0;

        int maxi = *max_element(nums.begin(), nums.end());
        int mini = *min_element(nums.begin(), nums.end());

        sieve(maxi - mini);

        dp.assign(n, vector<int>(n + 1, -1));

        return fun(nums, 0, -1);
    }
};