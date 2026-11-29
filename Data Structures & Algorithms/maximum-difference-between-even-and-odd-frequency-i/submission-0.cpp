class Solution {
public:
    int maxDifference(string s) {
        vector<int>freq(26,0);
        for(auto it:s) freq[it-'a']++;
        int odd=0;
        int even=INT_MAX;
        for(auto it:freq)
        {
            if(it&1) odd=max(odd,it);
            else if(it>0) even=min(even,it);
        }
        return odd-even;
    }
};