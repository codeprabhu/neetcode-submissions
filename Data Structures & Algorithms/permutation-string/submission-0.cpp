class Solution {
public:
void print(map<int,int> mp1, map<int,int> mp2)
{
    for(auto it: mp2)
        cout<< (char)it.first << it.second << "\n";
    cout << "\n";
}
    bool checkInclusion(string s1, string s2) {
        if(s1.size() > s2.size())
            return false;
        map<int, int> mp1, mp2;
        int n = s1.size();
        for(int i = 0; i < n-1; i++)
        {
            mp2[s2[i]]++;
            mp1[s1[i]]++;
        }

        mp1[s1[n-1]]++;
        for(int i = n-1; i < s2.size(); i++)
        {
            
            mp2[s2[i]]++;
            //print(mp1, mp2);
            if(mp1 == mp2)
                return true;
            
            mp2[s2[i-n+1]]--;
            if(mp2[s2[i-n+1]] == 0)
                mp2.erase(s2[i-n+1]);
            //print(mp1, mp2);
        }

        return false;
    }
};
