class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int count = 0;
        int l = 0;

        for(int r = 0; r < nums.size(); r++)
        {
            while( r+1 < nums.size() && nums[r] == nums[r+1])
                r++;
            
            nums[l] = nums[r];
            l++;
        }
        return l;
    }
};