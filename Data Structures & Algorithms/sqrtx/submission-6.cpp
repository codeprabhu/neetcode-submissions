class Solution {
public:
    int mySqrt(int x) {
        if(x == 0)
            return 0;
        if(x == 1)
            return 1;
        int l = 0, r = x;
        int ans = 1;
        while(l < r)
        {
            long long mid = l + (r-l)/2;
            if(mid*mid < x)
            {
                ans = mid;
                l = mid+1;
            }
            else if(mid*mid == x)
                return mid;
            else
                r = mid;

        }
        return ans;
    }
};