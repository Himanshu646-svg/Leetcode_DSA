class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {

        int N = 1 << n;

        vector<int> pre(n, 0);

        for (auto &e : edges) {
            pre[e[1]] |= (1 << e[0]);
        }

        vector<long long> dp(N, -1);
        vector<int> cnt(N, 0);

        dp[0] = 0;

        for (int mask = 0; mask < N; mask++) {

            if (dp[mask] == -1) continue;

            for (int i = 0; i < n; i++) {

                if (mask & (1 << i)) continue;

                if ((mask & pre[i]) != pre[i]) continue;

                int newMask = mask | (1 << i);

                cnt[newMask] = cnt[mask] + 1;

                dp[newMask] = max(
                    dp[newMask],
                    dp[mask] + 1LL * score[i] * cnt[newMask]
                );
            }
        }

        return dp[N - 1];
    }
};