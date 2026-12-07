
class Solution {
public:
    int minPathSum(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        vector<int> dp(n, 0);

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {

                if(i == 0 && j == 0) {
                    dp[j] = grid[i][j];
                }
                else {
                    int top = INT_MAX;
                    int left = INT_MAX;

                    if(i > 0) {
                        top = dp[j];
                    }

                    if(j > 0) {
                        left = dp[j-1];
                    }

                    dp[j] = grid[i][j] + min(top, left);
                }
            }
        }

        return dp[n-1];
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna