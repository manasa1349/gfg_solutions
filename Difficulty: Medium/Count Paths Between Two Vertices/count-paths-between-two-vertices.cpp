class Solution {
    const long long MOD = 1000000007LL;

    long long dfs(int curr, int dest, const vector<vector<int>>& adj, vector<long long>& dp) {
        if (curr == dest) return 1;
        if (dp[curr] != -1) return dp[curr];

        long long pathsFromHere = 0;
        for (int nxt : adj[curr]) {
            pathsFromHere = (pathsFromHere + dfs(nxt, dest, adj, dp)) % MOD;
        }
        return dp[curr] = pathsFromHere;
    }

public:
    int countPaths(vector<vector<int>>& adj, int u, int v) {
        int n = adj.size();
        vector<long long> dp(n, -1);
        return static_cast<int>(dfs(u, v, adj, dp) % MOD);
    }
};