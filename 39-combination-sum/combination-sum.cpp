class Solution {
public:

    void func (int idx, int sum, vector<int> & comb , vector<int> & nums, int target, vector<vector<int>> &ans ) {

        if (sum > target) {
            return ;
        }
        
        if (idx == nums.size()) {
            return ;
        }
        if ( sum == target) {
            ans.push_back(comb);
            return ;
        }
        comb.push_back(nums[idx]);
        func (idx , sum+ nums[idx] , comb , nums, target, ans );
        comb.pop_back();
        func (idx+1, sum , comb, nums, target , ans);
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {

        vector<vector<int>> ans;
        vector<int> comb ;


        func (0 ,0, comb , candidates , target, ans);

        return ans;
    }
};