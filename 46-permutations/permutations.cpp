class Solution {
public:

    void func (vector<int> & nums, vector<int> & permu , vector<vector<int>> & ans ) {

        if (0 == nums.size()) {
            ans.push_back(permu);
            return;
        }

        for (int j = 0 ; j<nums.size() ; j++) {

            permu.push_back(nums[j]);

            vector <int> temp ;

            for (int i = 0 ; i< nums.size(); i++) {
              if (nums[i] != nums[j]) {
                temp.push_back(nums[i]);
              }
            }
           
           func ( temp   , permu , ans);

           permu.pop_back();
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {

        vector<vector<int>> ans;
        vector<int> permu ;

        func (nums , permu , ans);

        return ans;
        
    }
};