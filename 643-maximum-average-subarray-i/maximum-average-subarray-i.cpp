class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {

        double ans=INT_MIN;
        double avg=0;
        int ele=0; //no of elements
        double sum=0;
        int start=0;

        for(int end=0; end<nums.size(); end++)
        {
            ele++;

            while(ele>k)
            {
                sum=sum-nums[start];
                start++;
                ele--;
            }

            sum+=nums[end];

            if(ele==k)
            {
                avg=sum/ele;

                ans=max(ans, avg);
            }
        }

        return ans;
        
    }
};