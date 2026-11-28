class Solution {
public:
    int climbStairs(int n) {
        if(n<=1) return n;
        int prev2 = 1;
        int prev1 = 1;
        int curr;
        for(int i=2;i<=n;i++){
            curr = prev2 + prev1;
            prev2=prev1;
            prev1=curr;
        }
        return curr;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna