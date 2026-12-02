class Solution {
public: 

    void func (int i , vector<int> & nums, vector<int> & subset, set<vector<int>>& st) {

        if (i==nums.size()) {
            
            st.insert(subset);
            return;
        }
        
        subset.push_back(nums[i]) ;
        func (i+1, nums, subset, st);
        subset.pop_back();
        func (i+1, nums, subset, st);

    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {

        sort(nums.begin(), nums.end()); 
        set<vector<int>> st;
        vector<int> subset;

        func (0, nums, subset, st);

       return vector<vector<int>> (st.begin() , st.end());
 
    }
};