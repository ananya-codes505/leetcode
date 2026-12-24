class Solution {
public:

    int findMin(vector<int>& nums) {

    int ans=INT_MAX;
    int left=0;
    int right=nums.size()-1;

    ;

    while(left<=right)
    {
        int mid=left+(right-left)/2;

        //check if left half is sorted
        if(nums[left]<=nums[mid])
        {
            ans=min(nums[left], ans);
            left=mid+1; //now we'll check the right half; min of left half found
        }

        //right half is sorted
        else
        {
            ans=min(nums[mid], ans);
            right=mid-1; ////now we'll check the left half; min of right half found
        }

    }

    return ans;
    }

};