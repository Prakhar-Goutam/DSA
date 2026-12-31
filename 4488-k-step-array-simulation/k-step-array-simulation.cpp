class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {

        vector<int> ans;
        ans = nums;

        while (k--) {

            for (int i = 0; i< nums.size(); i++) {

              if (i>0 && nums[i] > nums[i-1]) {
                ans[i] = ans[i] + 1;
                }

             if (i < nums.size()- 1 && nums[i]<=nums[i+1]) {
                ans[i] = ans[i] - 1;
                }
        }
        nums = ans;

        }


      

        return ans;
        
    }
};