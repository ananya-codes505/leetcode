class Solution {
public:
    int maxProduct(vector<int>& nums) {

        int maxProd=nums[0];
        int minProd=nums[0];
        int ans=nums[0];

        for(int i=1; i<nums.size(); i++)
        {
            int a=nums[i];              //start fresh
            int b=maxProd*nums[i];
            int c=minProd*nums[i];

            maxProd=max(a, max(b, c));  
            minProd=min(a, min(b, c));  

            ans=max(ans, maxProd);    
        }

        return ans;
    }
};