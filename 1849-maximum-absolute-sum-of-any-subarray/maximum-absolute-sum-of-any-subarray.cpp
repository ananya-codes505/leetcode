class Solution {
public:

    int maxAbsoluteSum(vector<int>& nums) {
        
        int minSum=0;
        int maxSum=0;
        int ans=nums[0];

        for(int i=0; i<nums.size(); i++)
        {
            minSum+=nums[i];
            maxSum+=nums[i];

            if(maxSum<0) //neg nos hurt maxSum
            maxSum=0;

            if(minSum>0) //pos nos hurt maxSum
            minSum=0;

            ans=max(ans, max(maxSum, abs(minSum)));
        }

        return ans;
    }
};