class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        if(k == 0)
            return false;

        map<int, int> mp;

        for(int i = 0; i < min(k + 1, (int)nums.size()); i++)
        {
            if(mp[nums[i]] > 0)
                return true;

            mp[nums[i]]++;
        }

        for(int i = k + 1; i < nums.size(); i++)
        {
            mp[nums[i-k-1]]--;

            if(mp[nums[i]] > 0)
                return true;

            mp[nums[i]]++;
        }

        return false;
    }
};