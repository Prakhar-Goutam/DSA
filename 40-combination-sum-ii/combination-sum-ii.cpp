class Solution {
public:

    void func (int idx , int sum , vector<int> & comb ,vector<int> & nums, vector<vector<int>> & ans , int target) {

        if (sum == target) {
            ans.push_back(comb);
            return ;
        }

        if (sum > target || idx == nums.size()) {
            return ;
        }

        comb.push_back(nums[idx]);
        func (idx+1, sum + nums[idx] , comb ,nums, ans , target);
        comb.pop_back();
        int i = idx +1;
        while (i < nums.size() && nums[i] == nums[i-1]) {
            i++;
        }
        func (i, sum , comb ,nums , ans , target);

    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {

        vector<int> comb;
        vector<vector<int>> ans;

        sort (candidates.begin() , candidates.end());

        func (0 , 0 , comb, candidates , ans , target);
        return ans;
        
    }
};