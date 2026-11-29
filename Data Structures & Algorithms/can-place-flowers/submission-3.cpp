class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerBed, int n) {
        int len=flowerBed.size();
        int cnt=0;
        int l=0;
        while(l<len && flowerBed[l]==0) l++;
        int r=len-1;
        while(r>=0 && flowerBed[r]==0) r--;
        if(l>r) cnt=(len+1)/2;
        else
        {
            cnt+=l/2;
            cnt+=(len-r-1)/2;
            int i=l;
            int seg=0;
            while(i<=r)
            {
                if(flowerBed[i]==1)
                {
                    if(seg>0) 
                    {
                        cnt+=(seg-1)/2;
                        seg=0;
                    }
                }
                else seg++;
                i++;
            }
        }
        return n<=cnt;
    }
};