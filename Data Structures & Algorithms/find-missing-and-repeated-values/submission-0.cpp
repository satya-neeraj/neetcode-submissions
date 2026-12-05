class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
        int n=grid.size();
        int cnt=n*n;
        long long sum1=0;
        long long sum2=0;
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
            {
                sum1+=grid[i][j];
                sum2+=1LL*grid[i][j]*grid[i][j];
            }
        }
        long long actual_sum1=(1LL*cnt*(cnt+1))/2;
        long long actual_sum2=(1LL*cnt*(cnt+1)*(2*cnt+1))/6;
        long long rep_dif_mis1=sum1-actual_sum1;
        long long rep_dif_mis2=sum2-actual_sum2;
        long long rep_sum_mis1=rep_dif_mis2/rep_dif_mis1;
        int rep=(rep_dif_mis1+rep_sum_mis1)/2;
        int mis=(rep_sum_mis1-rep_dif_mis1)/2;
        return {rep,mis};
    }
};