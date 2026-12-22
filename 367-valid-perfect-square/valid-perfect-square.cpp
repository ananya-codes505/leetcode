class Solution {
public:
    bool isPerfectSquare(int num) {

        if(num==1)
        return true;

        int high=num;
        int low=1;

        while(high>=low)
        {
            long long mid=low+(high-low)/2;
            long long sq=mid*mid;

            if(sq==num) return true;

            else if (sq>num) high=mid-1;

            else low=mid+1;
        }

        return false;

    }
};