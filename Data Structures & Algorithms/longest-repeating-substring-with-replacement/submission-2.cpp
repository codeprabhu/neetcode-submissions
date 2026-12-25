class Solution {
public:
    int characterReplacement(string s, int k) {
        int l = 0, ans = 0;
        map<int,int> st;
        int freq = 0;
        for(int i = 0; i < s.size(); i++)
        {
            st[s[i]]++;
            freq = max(freq, st[s[i]]);
            while(i-l+1 -freq > k)
            {
                st[s[l]]--;
                l++;
            }
            ans = max(ans, i-l+1);
        }

        return ans;
    }
};
