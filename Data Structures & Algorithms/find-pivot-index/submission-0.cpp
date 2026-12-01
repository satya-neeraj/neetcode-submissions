class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int n=nums.size();
        long long total_sum=0;
        for(auto it:nums) total_sum+=it;
        long long sum=0;
        for(int i=0;i<n;i++)
        {
            if(2LL*sum+nums[i]==total_sum) return i;
            sum+=nums[i];
        }
        return -1;
    }
};