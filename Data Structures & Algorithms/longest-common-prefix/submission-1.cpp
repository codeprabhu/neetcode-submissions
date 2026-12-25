class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        sort(strs.begin(), strs.end());
        string s1 = "", s2 = "";
        for(int i = 0; i < strs[0].size(); i++)
        {
            if(i >= strs[strs.size()-1].size())
                return s1;
            s1 += strs[0][i];
            s2 += strs[strs.size()-1][i];

            if(s1 != s2)
            {
                s1.pop_back();
                return s1;
            }
        }

        return s1;

    }
};