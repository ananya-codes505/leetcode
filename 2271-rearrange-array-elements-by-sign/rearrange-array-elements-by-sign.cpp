class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {

        vector <int>pos;
        vector <int>neg;
        vector<int>answer;

        int j=0; //j for pos, k for neg
        int k=0;
        int i;

        for(int i=0; i<nums.size(); i++)
        {
            if(nums[i]>0)
            pos.push_back(nums[i]);

            else
            neg.push_back(nums[i]);
        }

        int m=0;

        for(int i=0; i<pos.size(); i++)
        {
            answer.push_back(pos[i]);
            answer.push_back(neg[i]);
        }

        return answer;
        
    }
};