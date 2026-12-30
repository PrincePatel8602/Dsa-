class Solution {
public:
    vector<vector<vector<long long>>> dp;

    long long dpp(vector<vector<int>>& events,
                  vector<vector<int>>& transitionCost,
                  vector<int>& decay,
                  int i, int j, int last) {

        int n = events.size();

        if (i == n) return 0;

        if (dp[i][j + 1][last] != -1)
            return dp[i][j + 1][last];

        long long a = LLONG_MIN;

        for (int k = 0; k < 3; k++) {

            if (k == j || j == -1) {

                a = max(a, 1LL * events[i][k]
                    - 1LL * decay[k] * (i - last)
                    + dpp(events, transitionCost, decay,
                          i + 1, k, last));

            } else {

                a = max(a, 1LL * events[i][k]
                    - transitionCost[j][k]
                    + dpp(events, transitionCost, decay,
                          i + 1, k, i));
            }
        }

        return dp[i][j + 1][last] = a;
    }

    long long maxScore(vector<vector<int>>& events,
                       vector<vector<int>>& transitionCost,
                       vector<int>& decay) {

        int n = events.size();

        dp.assign(n, vector<vector<long long>>(
            4, vector<long long>(n, -1)));

        return dpp(events, transitionCost, decay, 0, -1, 0);
    }
};