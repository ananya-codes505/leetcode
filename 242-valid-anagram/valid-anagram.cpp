class Solution {
public:
    bool isAnagram(string s, string t) {

        unordered_map<int, int>m1;
        unordered_map<int, int>m2;
        

        for(int i=0; i<s.size(); i++)
        {
            if(m1.find(s[i])!=m1.end())
            {
                m1[s[i]]++;
            }
            else
            m1[s[i]]=1;
        }
        
        for(int i=0; i<t.size(); i++)
        {
            if(m2.find(t[i])!=m2.end())
            {
                m2[t[i]]++;
            }
            else
            m2[t[i]]=1;
        }

        return m1==m2;
    }
};