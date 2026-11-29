class Solution {
public:
    int rob(vector<int>& nums) {
        // int n = nums.size();
        // vector<int>dp(n);

        // if(n==1) return nums[0];

        // dp[0]=nums[0];
        // dp[1]=max(nums[0],nums[1]);

        // for(int i =2;i<n;i++){
        //     dp[i]=max(nums[i]+dp[i-2],dp[i-1]);
        // }
        // return dp[n-1];

        int n = nums.size();

        if(n==1) return nums[0];

        int prev2=nums[0];

        int prev1 = max(nums[0],nums[1]);

        for(int i =2;i<n;i++){
            int current = max(nums[i]+prev2,prev1);
            prev2=prev1;
            prev1=current;
        }
        return prev1;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna