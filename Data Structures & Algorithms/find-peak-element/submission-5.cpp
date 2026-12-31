class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        ///// 1st 
        int ans = INT_MIN;
        for(int n: nums){
            ans = max(ans, n);
        }

        for(int i  = 0; i<nums.size() ; i++){
            if(ans == nums[i]){
                return i;
            }
        }

        return -1;
    }
};