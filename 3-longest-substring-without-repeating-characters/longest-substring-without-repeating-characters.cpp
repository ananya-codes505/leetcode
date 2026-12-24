class Solution {
public:
    int lengthOfLongestSubstring(string s) {

        int l=0;
        int ans=0;

        unordered_map<char, int>m;

        for(int r=0; r<s.size(); r++)
        {
            m[s[r]]++;

            while(m[s[r]]>1)
            {
                m[s[l]]--;
                l++;
            }

            ans=max(ans, r-l+1);
        }

        return ans;

    }
};