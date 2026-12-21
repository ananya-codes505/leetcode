class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {

        unordered_map<int, int>m;
        m.insert({0, 1});
        int cumSum=0;
        int result=0;

        for(int i=0; i<nums.size(); i++)
        {
            cumSum+=nums[i];

        if(m.count(cumSum-k))
        {
            result+=m[cumSum-k];
        }

        m[cumSum]++;
        }
        return result;
        
    }
};