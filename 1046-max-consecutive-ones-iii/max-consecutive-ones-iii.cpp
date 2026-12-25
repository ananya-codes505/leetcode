class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {

        int zeroes=0;
        int maxOnes=0;
        int i=0;

        for(int j=0; j<nums.size(); j++)
        {
            if(nums[j]==0)
            {
                zeroes++;
            }

            while(zeroes>k)
            {
                if(nums[i]==0)
                {
                    zeroes--;
                }

                i++;
            }

            maxOnes=max(maxOnes, j-i+1);

        }

        return maxOnes;
        
    }
};