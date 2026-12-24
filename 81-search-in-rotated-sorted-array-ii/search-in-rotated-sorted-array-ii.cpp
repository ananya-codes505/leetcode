class Solution {
public:
    bool search(vector<int>& nums, int target) {

        int left=0;
        int right=nums.size()-1;

        while(left<=right)
        {
            int mid=left+(right-left)/2;

            if(nums[mid]==target)
            return true;

            if(nums[left]==nums[mid] && nums[mid]==nums[right]) //when all three are equal, we can't tell which half is sorted
            {
                left++;
                right--;
                continue;
            }

            if(nums[left]<=nums[mid]) //left half is sorted
            {
                if(nums[left]<=target && target<nums[mid]) //target is in the left half
                {
                    right=mid-1;
                }

                else
                {
                    left=mid+1; //target is in the right half
                }
            }

            else //right half is sorted
            {
                if(nums[mid]<target && target<=nums[right]) //target is in the right half
                {
                    left=mid+1;
                }

                else
                {
                    right=mid-1; //target is in the left half
                }
            }
        }
        return false;


    }
};