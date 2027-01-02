class Solution {
public:
    int maximumDifference(vector<int>& nums) {

        int ans=-1;
        int i=0;

        for(int j=1; j<nums.size(); j++)
        {
            if(nums[j]>nums[i])
            {
                ans=max(ans, nums[j]-nums[i]);
            }

            else
            i=j;


        }

        return ans;
        
    }
};