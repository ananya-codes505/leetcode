class Solution {
public:
    int pivotIndex(vector<int>& nums) {

        int lsum=0;
        int rsum=0;
        int total=0;

        for(int i=0; i<nums.size(); i++)
        {
            total+=nums[i];
        }

        for(int j=0; j<nums.size(); j++)
        {
            rsum=total-lsum-nums[j]; //nums[i] is not to be considered in the left or the right sum

            if(lsum==rsum)
            return j;

            lsum+=nums[j];

        }

        return -1;
        
    }
};