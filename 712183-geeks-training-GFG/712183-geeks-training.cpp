class Solution {
  public:
    int maximumPoints(vector<vector<int>>& mat) {
        // code here
        int n = mat.size();
        int m = mat[0].size();
        
        vector<vector<int>>dp(n,vector<int>(4,0));
        dp[0][0]=max(mat[0][1],mat[0][2]);
        dp[0][1]=max(mat[0][0],mat[0][2]);
        dp[0][2]=max(mat[0][0],mat[0][1]);
        dp[0][3]=max({mat[0][0],mat[0][1],mat[0][2]});
        
        for(int i =1;i<n;i++){
            for(int j =0;j<4;j++){
                int maxi=INT_MIN;
                
                for(int k=0;k<3;k++){
                    if(k==j) continue;
                    else{
                        int points = mat[i][k]+dp[i-1][k];
                        maxi=max(maxi,points);
                    }
                }
              dp[i][j]=maxi;
            }
        }
        return dp[n-1][3];
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna