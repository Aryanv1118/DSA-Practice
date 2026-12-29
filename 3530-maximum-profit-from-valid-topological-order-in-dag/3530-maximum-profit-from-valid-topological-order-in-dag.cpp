class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int>prereq(n,0);
        for(auto &e:edges){
            int u = e[0];
            int v = e[1];
            prereq[v] |= (1<<u);
        }
        int fullmask = (1<<n)-1;
        vector<int>dp(1<<n,-1);
        dp[0] = 0;
        for(int mask = 0;mask<=fullmask;mask++){
            if(dp[mask] == -1) continue;
            int pos = __builtin_popcount(mask)+1;
            for(int v = 0;v<n;v++){
                if(!(mask & (1<<v)) && (mask & prereq[v]) == prereq[v]){
                    int newm = mask | (1<<v);
                    dp[newm] = max(dp[newm],dp[mask]+score[v]*pos);
                }
            }
        }
        return dp[fullmask];
    }
};