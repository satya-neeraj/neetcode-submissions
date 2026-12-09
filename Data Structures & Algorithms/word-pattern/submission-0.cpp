class Solution {
public:
    bool wordPattern(string pattern, string s) {
        unordered_map<char, string> mpp;
        unordered_set<string> used;
        int n = pattern.size();
        string cur = "";
        s += ' ';
        int i = 0;

        for (char c : s) {
            if (c == ' ') {
                if (cur.empty()) continue;
                if (i == n) return false;

                if (mpp.find(pattern[i]) != mpp.end()) {
                    if (mpp[pattern[i]] != cur) return false;
                } else {
                    if (used.count(cur)) return false;
                    mpp[pattern[i]] = cur;
                    used.insert(cur);
                }
                i++;
                cur = "";
            } else {
                cur += c;
            }
        }
        return i == n;
    }
};