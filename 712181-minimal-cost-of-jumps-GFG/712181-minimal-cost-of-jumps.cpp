class Solution {
  public:
    int minimizeCost(int k, vector<int>& arr) {
        // code here
        int n = arr.size();
        vector<int>dp(n);
        
        dp[0]=0;
        
        for(int i =1;i<n;i++){
            int minCost= INT_MAX;
            for(int j=1;j<=k;j++){
                if(i-j>=0){
                    int cost = dp[i-j]+abs(arr[i]-arr[i-j]);
                    minCost = min(minCost,cost);
                }
            }
            dp[i]=minCost;
        }
        return dp[n-1];
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna