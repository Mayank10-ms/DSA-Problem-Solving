class Solution {
public:
    int minPathSum(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        int sum =0;

        vector<vector<int>>dp(m,vector<int>(n,0));
        dp[0][0] = grid[0][0];

        for(int i =0;i<m;i++){
            for(int j =0;j<n;j++){
                if(i==0 && j==0) continue;
                 int top = INT_MAX;
                 int left = INT_MAX;
                 if(i!=0){
                    top = dp[i-1][j];
                 }
                 if(j!=0){
                    left = dp[i][j-1];
                 }
                 dp[i][j]=grid[i][j]+min(top,left); 
                }
            }
      return dp[m-1][n-1];
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna