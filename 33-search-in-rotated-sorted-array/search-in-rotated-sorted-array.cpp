class Solution {
public:
    int search(vector<int>& nums, int target) {

        int left=0;
        int right=nums.size()-1;

        while(left<=right)
        {
            int mid=left+(right-left)/2;

            if(nums[mid]==target)
            return mid;

            if(nums[left]<=nums[mid]) //left half is sorted
            {
                if(nums[left]<=target && target < nums[mid])
                right=mid-1; //target is in the left half

                else
                left=mid+1;
            }

            //right half is sorted
            else
            {
                if(nums[mid]<target && target<=nums[right])
                left=mid+1;

                else //target is in the lefft half
                right=mid-1;

            }
        }

        return -1;
        
    }
};