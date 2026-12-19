class Solution {
public:
    int mctFromLeafValues(vector<int>& arr) {
        int n=arr.size();
        vector<vector<pair<int,int>>> dp(n,vector<pair<int,int>>(n,{0,0}));
        for(int i=0;i<n;i++)
        {
            dp[i][i].second=arr[i];
            for(int j=i+1;j<n;j++)
            {
                dp[i][j].second=max(dp[i][j-1].second,arr[j]);
            }
        }
        for(int l=2;l<=n;l++)
            for(int i=0;i<n-l+1;i++)
            {
                int j=i+l-1;
                dp[i][j].first=INT_MAX;
                for(int k=i;k<j;k++)
                {
                    if(dp[i][j].first>dp[i][k].first+dp[k+1][j].first+dp[i][k].second*dp[k+1][j].second)
                    {
                        dp[i][j].first=dp[i][k].first+dp[k+1][j].first+dp[i][k].second*dp[k+1][j].second;   
                    }
            }
            }
        
        return dp[0][n-1].first;
    }
};