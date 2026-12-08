class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        long long sum=0;
        for(int i=0;i<n;i++)
        {
            sum+=nums[i];
        }
        long long left=0;
        long long right=0;
        long long ans=0;
        long long mini=INT_MAX;
        for(int i=0;i<n;i++)
        {
            left+=nums[i];
            right=sum-left;

            long long leftavg=left/(i+1);
            long long rightavg=0;
            if(i!=n-1)
            {
                rightavg=right/(n-i-1);
            }
            long long dif=abs(leftavg-rightavg);
            if(dif<mini)
            {
                mini=dif;
                ans=i;
            }
        }
        return ans;
    }
};