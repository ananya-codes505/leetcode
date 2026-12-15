class Solution {
public:
    bool wordPattern(string pattern, string s) {

        vector<string>w;
        string temp="";

        s=s+" ";

        for(int i=0; i<s.size(); i++)
        {
            if(s[i]==' ')
            {
                if(!temp.empty())
                {
                    w.push_back(temp);
                    temp="";
                }
            }

            else
            {
                temp+=s[i];
            }
        }

        // set<char>s1;
        // set<string>s2;

        // for(int i=0; i<pattern.size(); i++)
        // {
        //     s1.insert(pattern[i]);
        // }

        // for(int i=0; i<w.size(); i++)
        // {
        //     s2.insert(w[i]);
        // }

        // if(s1.size()!=s2.size())
        // return false;

        if(pattern.size()!=w.size())
        return false;

        map<char, string>m;

        for(int i=0; i<w.size(); i++)
        {
            if(m.find(pattern[i])!=m.end())
            {
                if(m[pattern[i]]!=w[i])
                return false;

            }

            else
            {
                m[pattern[i]]=w[i];
            }
        }

        map<string, char>m2;

        for(int i=0; i<w.size(); i++)
        {
            if(m2.find(w[i])!=m2.end())
            {
                if(m2[w[i]]!=pattern[i])
                return false;

            }

            else
            {
                m2[w[i]]=pattern[i];
            }
        }

        return true;
        
    }
};