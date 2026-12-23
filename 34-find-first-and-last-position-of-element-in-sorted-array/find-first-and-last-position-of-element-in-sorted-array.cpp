class Solution {
public:

    int findLeftmost(vector<int>&nums, int target)
    {
        int left=0;
        int right=nums.size()-1;
        int left_most=-1;

        while(left<=right)
        {
            int mid=left+(right-left)/2;

            if(nums[mid]==target)
            {
                left_most=mid;
                right=mid-1;
            }

            //normal binary search now

            else if(nums[mid]<target)
            left=mid+1;

            else
            right=mid-1;
        }

        return left_most;
    }

    int findRightmost(vector<int>&nums, int target)
    {
        int left=0;
        int right=nums.size()-1;
        int right_most=-1;

        while(left<=right)
        {
            int mid=left+(right-left)/2;

            if(nums[mid]==target)
            {
                right_most=mid;
                left=mid+1;
            }

            else if(nums[mid]<target){
                left=mid+1;
            }

            else
            right=mid-1;
        }

        return right_most;
    }


    vector<int> searchRange(vector<int>& nums, int target) 
    {
        int left=findLeftmost(nums, target);
        int right=findRightmost(nums, target);

        return {left, right};
    }
    
};