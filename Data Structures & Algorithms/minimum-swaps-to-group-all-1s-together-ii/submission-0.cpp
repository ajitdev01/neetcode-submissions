
class Solution {
public:
    int minSwaps(vector<int>& nums) {
        int n = nums.size();

        int ones = 0;
        for (int x : nums) {
            ones += x;
        }

        if (ones == 0) return 0;

        int zeros = 0;

        // Count zeros in the first window
        for (int i = 0; i < ones; i++) {
            if (nums[i] == 0) {
                zeros++;
            }
        }

        int ans = zeros;

        // Sliding window over circular array
        for (int i = ones; i < n + ones; i++) {
            if (nums[i % n] == 0) {
                zeros++;
            }

            if (nums[(i - ones) % n] == 0) {
                zeros--;
            }

            ans = min(ans, zeros);
        }

        return ans;
    }
};
