class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {

        map<int, int>m;

        for(int i=0; i<nums.size(); i++)
        {
            m[nums[i]]++;
        }

        vector<pair<int, int>>p;

        for(auto i:m)
        {
            p.push_back({i.second, i.first});
        }

        sort(p.begin(), p.end());

        vector<int>v;

        for(int i=p.size()-1; i>=0; i--)
        {
            if(k==0)
            break;

            v.push_back(p[i].second);
            k--;
        }

        return v;
        
    }
};