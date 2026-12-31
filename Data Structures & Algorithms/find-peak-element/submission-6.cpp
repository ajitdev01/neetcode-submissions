class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        // ///// 1st 
        // int ans = INT_MIN;
        // for(int n: nums){
        //     ans = max(ans, n);
        // }

        // for(int i  = 0; i<nums.size() ; i++){
        //     if(ans == nums[i]){
        //         return i;
        //     }
        // }

        // return -1;



        ///// 2nd 
        int low = 0;
        int high = nums.size() - 1;

        while (low < high) {
            
            int mid = low + (high - low) / 2;

            if (nums[mid] < nums[mid + 1]) {
                low = mid + 1;
            }
            else {
                high = mid;
            }
        }

        return low;
    }
};