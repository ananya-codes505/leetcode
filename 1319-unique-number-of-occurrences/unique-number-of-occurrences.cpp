class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {

        map<int, int>m;

        for(int i=0; i<arr.size(); i++)
        {
            if(m.count(arr[i])!=0)
            m[arr[i]]++;

            else
            m[arr[i]]=1;
        }

        set<int>s;

        for (auto i: m)
        {
            if(s.count(i.second))
            return false;

            s.insert(i.second);
        }

        return true;

    }
};