class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int count = nums.size()-1;
        for(int i = 0; i <= count; i++)
        {
            while(i <= count && nums[i] == val)
            {
                int temp = nums[count];
                nums[count] = nums[i];
                nums[i] = temp;
                count--;
            }
        }

        return count+1;
    }
};