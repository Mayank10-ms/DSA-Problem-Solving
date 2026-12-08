class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& matrix) {

        int n = matrix.size();
        vector<vector<int>>dp=matrix;

        for(int i =n-2;i>=0;i--){
           for(int j =0;j<n;j++){

            int down = dp[i+1][j];

            int leftd = INT_MAX;
            if(j>0){
                leftd=dp[i+1][j-1];
            }
            int rightd = INT_MAX;
            if(j<n-1){
                rightd=dp[i+1][j+1];
            }
            dp[i][j]=matrix[i][j]+min({down,leftd,rightd});
           }
        }
        return *min_element(dp[0].begin(),dp[0].end());
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna