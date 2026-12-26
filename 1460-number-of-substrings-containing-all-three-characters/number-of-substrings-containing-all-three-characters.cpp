class Solution {
public:
    int numberOfSubstrings(string s) {

      int result=0;
      int n=s.size();

      vector<int>m(3, 0);

      int i=0;
      int j=0;

      while(j<n)
      {
        char ch=s[j];
        m[ch-'a']++;

        while(m[0]>0 && m[1]>0 && m[2]>0)
        {
            result+=(n-j);

            m[s[i]-'a']--;
            i++;

        }

        j++;
      }

      return result;

  
    }
};