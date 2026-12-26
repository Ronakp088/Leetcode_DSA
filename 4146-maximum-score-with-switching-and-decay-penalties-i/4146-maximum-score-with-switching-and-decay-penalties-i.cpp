class Solution {
public:
    long long helper(int idx, int prev, int streak, vector<vector<int>>& events,
                     vector<vector<int>>& transitionCost, vector<int>& decay,
                     vector<vector<vector<long long>>>& dp) {
        if (idx >= (int)events.size())
            return 0;

        if (dp[idx][prev + 1][streak] != LLONG_MIN)
            return dp[idx][prev + 1][streak];

        long long maxpoints = LLONG_MIN;
        for (int i = 0; i < 3; i++) {
            long long penalty = 0, temp;
            if (prev == -1) {
                temp = events[idx][i] + helper(idx + 1, i, 1, events, transitionCost, decay, dp);
            } else if (prev == i) {
                penalty = 1LL * streak * decay[i];
                temp = events[idx][i] - penalty + helper(idx + 1, i, streak + 1, events, transitionCost, decay, dp);
            } else {
                penalty = transitionCost[prev][i];
                temp = events[idx][i] - penalty + helper(idx + 1, i, 1, events, transitionCost, decay, dp);
            }
            maxpoints = max(maxpoints, temp);
        }
        return dp[idx][prev + 1][streak] = maxpoints;
    }

    long long maxScore(vector<vector<int>>& events, vector<vector<int>>& transitionCost, vector<int>& decay) {
        int n = events.size();
        vector<vector<vector<long long>>> dp(n, vector<vector<long long>>(4, vector<long long>(n, LLONG_MIN)));
        return helper(0, -1, 0, events, transitionCost, decay, dp);
    }
};