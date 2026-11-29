class Solution {
public:
    int findMaxForm(vector<string>& strs, int m, int n) {
        int size=strs.size();
        vector<vector<vector<int>>>dp(size+1,vector<vector<int>>(m+1,vector<int>(n+1,0)));

        for(int i=0;i<size;i++)
        {
            int z=0;
            int o=0;
            for(char c:strs[i])
            {
                if(c=='0')
                z++;
                else
                o++;
            }
            for(int j=0;j<=m;j++)
            {
                for(int k=0;k<=n;k++)
                {
                    dp[i+1][j][k]=dp[i][j][k];
                    if(j>=z && k>=o)
                    {
                        dp[i+1][j][k]=max(dp[i+1][j][k],1+dp[i][j-z][k-o]);
                    }
                }
            }
        }
        return dp[size][m][n];
    }
};