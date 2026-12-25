class Solution {
public:
    string makestr(int n, string s)
    {
        string ans = "";
        for(int i = 0; i < n; i++)
            ans += s[i];
        
        return ans;
    }
    bool can(vector<string>& strs, string s)
    {
        int n = s.size();
        for(int i = 0; i < strs.size(); i++)
        {
            string k = makestr(n, strs[i]);
            if(k != s)
                return false;
        }
        return true;
    }
    string longestCommonPrefix(vector<string>& strs) {
        sort(strs.begin(), strs.end());
        string s = "";
        for(int i = 0; i < strs[0].size(); i++)
        {
            s += strs[0][i];
            if(!can(strs, s))
            {
                s.pop_back();
                return s;
            }
        }
        
        return s;

    }
};