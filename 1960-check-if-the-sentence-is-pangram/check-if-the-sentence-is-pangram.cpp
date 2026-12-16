class Solution {
public:
    bool checkIfPangram(string sentence) {

        unordered_set<int>s(sentence.begin(), sentence.end());

        if(s.size()==26)
        return true;

        else
        return false;


        
    }
};