
class Solution {
public:
    long long countBadPairs(vector<int>& nums) {
        unordered_map<long long, long long> mp;
        long long good = 0;
        long long n = nums.size();

        for (long long i = 0; i < n; i++) {
            long long key = nums[i] - i;

            good += mp[key];
            mp[key]++;
        }

        long long total = n * (n - 1) / 2;

        return total - good;
    }
};
