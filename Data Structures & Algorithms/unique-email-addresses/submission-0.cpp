class Solution {
public:
    string parse(string s)
    {
        string email="";
        int n=s.size();
        int i=0;
        while(i<n)
        {
            if(s[i]=='.') i++;
            else if(s[i]=='+')
            {
                while(i<n && s[i]!='@') i++;
            }
            else if(s[i]=='@') break;
            else
            {
                email+=s[i];
                i++;
            }

        }
        while(i<n)
        {
            email+=s[i];
            i++;
        }
        return email;
    }

    int numUniqueEmails(vector<string>& emails) {
        unordered_set<string>s;
        for(auto it:emails)
        {
            s.insert(parse(it));
        }
        return s.size();
    }
};