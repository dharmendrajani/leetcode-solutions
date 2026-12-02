class Solution {
public:
    int MOD = 1e9 + 7;

    int helper(int n, int minProfit, int idx, int people,int currProfit, vector<int>& profit, vector<int>& group,vector<vector<vector<int>>>& dp){

        currProfit = min(currProfit, minProfit);

        if (idx == group.size()) {
            if (people <= n && currProfit >= minProfit) {
                return 1;
            }
            return 0;
        }

        if(dp[idx][people][currProfit] != -1){
            return dp[idx][people][currProfit];
        }

        int include = 0;
        if(people+group[idx] <= n){
            include =  helper(n ,minProfit, idx + 1, people + group[idx], currProfit + profit[idx],profit, group, dp);
        }

        int exclude = helper(n , minProfit, idx+1, people, currProfit, profit, group, dp);

        return dp[idx][people][currProfit] = (include+exclude)%MOD;

    }

    int profitableSchemes(int n, int minProfit, vector<int>& group, vector<int>& profit) {
        vector<vector<vector<int>>> dp(group.size(),vector<vector<int>>(n+1,vector<int>(minProfit+1,-1)));

        return helper(n,minProfit,0,0,0,profit,group,dp);
    }
};