class Solution {
public:
    bool isIsomorphic(string s, string t) {
        unordered_map<char,char>mpp;
        int n=s.size();
        vector<bool>isMapped(256,false);
        for(int i=0;i<n;i++)
        {
            if(mpp.find(s[i])!=mpp.end())
            {
                if(t[i]!=mpp[s[i]]) return false;
            }
            else
            {
                if(isMapped[t[i]]) return false;
                mpp[s[i]]=t[i];
                isMapped[t[i]]=true;
            }
        }
        return true;
    }
};