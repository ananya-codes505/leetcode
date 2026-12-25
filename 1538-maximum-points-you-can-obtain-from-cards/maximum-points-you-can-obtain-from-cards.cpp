class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {

        int start=0;
        int end=0;
        int sum=0;
        int size=cardPoints.size()-k;
        int ele=0;
        int minSum=INT_MAX;
        int total=0;

        for(int end=0; end<cardPoints.size(); end++)
        {
            total+=cardPoints[end];
            sum+=cardPoints[end];
            ele++;

            while(ele>size)
            {
                sum-=cardPoints[start];
                start++;
                ele--;
            }


            if(ele==size)
            minSum=min(minSum, sum);
        }

        return total-minSum;
 
    }
};