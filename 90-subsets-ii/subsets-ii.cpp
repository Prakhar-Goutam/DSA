class Solution {
public: 

    void func (int i , vector<int> & nums, vector<int> & subset, vector<vector<int>> & ans ) {

        if (i==nums.size()) {
            
            ans.push_back(subset);
            return;
        }
        
        subset.push_back(nums[i]) ;
        func (i+1, nums, subset, ans);
        subset.pop_back();

        int idx = i+1;

        while (idx < nums.size() && nums[idx] == nums[idx-1] ) {
            idx++;
        }
        func (idx, nums, subset, ans);

    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {

        sort(nums.begin(), nums.end()); 
        vector<int> subset;
        vector<vector<int>> ans;

        func (0, nums, subset, ans);

       return ans;
 
    }
};