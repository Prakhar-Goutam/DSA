class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {

        int n = nums.size();
        long long rangeSum = 0;

        for (int i = 0 ; i<n ; i++) {

            int minE = nums[i];
            int maxE = nums[i];

            for (int j = i; j<n; j++) {

                minE = min(minE, nums[j]);
                maxE = max(maxE , nums[j]);

                rangeSum += maxE - minE;

            }

            
        }

        return rangeSum;
        
    }
};