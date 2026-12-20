class Solution {
private:
    int solve(int step, vector<int> &dp){
        if(step == 0) return 1;
        if(step == 1) return 1;
        if(dp[step]!=-1 ){
            return dp[step];
        }
        int one = solve(step-1, dp);
        int two = solve(step-2,dp);
        return dp[step] = one+two;
    }
public:
    int climbStairs(int n) {
        //-1 indicates that the subproblem is not solved 
        vector<int> dp(n+1,-1);
        return solve(n , dp);;
    }
};