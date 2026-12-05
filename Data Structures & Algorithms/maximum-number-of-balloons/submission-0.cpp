class Solution {
public:
    int maxNumberOfBalloons(string text) {
        int a=0;
        int b=0;
        int l=0;
        int o=0;
        int n=0;
        for(auto it:text)
        {
            if(it=='a') a++;
            else if(it=='b') b++;
            else if(it=='l') l++;
            else if(it=='o') o++;
            else if(it=='n') n++;
        }
        return min({a,b,l/2,o/2,n});
    }
};