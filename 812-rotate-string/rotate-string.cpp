class Solution {
public:
    bool rotateString(string s, string goal) {

        if (s==goal)
        return true;

        int i=0;

        while(i<s.size())
        {
            rotate(s.begin(), s.begin()+1, s.end());

            if(s==goal)
            return true;

            i++;
        }
        return false;
        
    }
};