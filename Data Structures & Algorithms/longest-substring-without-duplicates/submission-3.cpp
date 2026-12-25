class Solution {
public:

    int lengthOfLongestSubstring(string s) {
        int l = 0, ans = 0;
        set<int> st;
        for(int i = 0 ;i < s.size(); i++)
        {
            while(st.find(s[i]) != st.end())
            {
                st.erase(s[l]);
                l++;
            }

            st.insert(s[i]);
            ans = max(ans, i-l+1);
        }

        return ans;
    }
};
