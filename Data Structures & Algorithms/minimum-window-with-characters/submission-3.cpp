class Solution {
public:
    string minWindow(string s, string t) {
        int n = s.size();
        int m = t.size();

        if(n < m)
            return "";

        map<int,int> target, window;
        int required = 0;
        int formed = 0;
        for(char c: t)
        {
            target[c]++;
            if(target[c] == 1)
                required++;
        }

        int l = 0;
        pair<int, int> ans = {0, n};
        int len = INT_MAX;
        for(int i = 0; i < n; i++)
        {
            window[s[i]]++;
            if(target.count(s[i]) && window[s[i]] == target[s[i]])
                formed++;
            while(formed == required)
            {

                if(ans.second - ans.first > i-l)
                { 
                    ans = {l, i};
                    len = min(len, i-l+1);
                }
                
                if(target.count(s[l]) && window[s[l]] == target[s[l]])
                    formed--;
                window[s[l]]--;
                l++;
            }
        }
        if(len == INT_MAX)
            return "";
        string answer = "";
        for(int i = ans.first; i <= ans.second; i++)
            answer += s[i];
        
        return answer;
    }
};;