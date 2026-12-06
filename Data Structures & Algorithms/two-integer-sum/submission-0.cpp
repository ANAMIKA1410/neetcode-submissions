class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int>nums2;
        for(int i=0;i<nums.size();i++)
        {
            int val=target-nums[i];
            auto it = find(nums.begin() + i + 1, nums.end(), val);
            if(it != nums.end())
            {
                 int j = it - nums.begin(); // Convert iterator to index
                // cout<<it - nums.begin()<<" "<<"j "<<j;
                return {i, j};   
            }
            

        }
    return {};

        
    }
};
