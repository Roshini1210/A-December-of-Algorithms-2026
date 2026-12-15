#include<bits/stdc++.h>
using namespace std;

void coinChange(const vector<int>&coins, vector<int>&res, int amt)
{
	vector<vector<int>> dp(coins.size(),vector<int>(amt+1,0));
	
	//fil first column
	for(int i = 0 ; i<coins.size() ; i++)
		dp[i][0] = 1;
	
	//fill first row
	for(int j = 1 ; j<=amt ; j++)
		dp[0][j] = j%coins[0]==0 ? 1 : 0;
		
	//filling remaining;
	for(int i = 1 ; i<coins.size() ; i++)
	{
	
		for(int j = 1 ; j<=amt ; j++)
		{
			if(j<coins[i])
				dp[i][j]=dp[i-1][j];
			else
				{
					int inc = dp[i-1][j];
					int exc = dp[i][j-coins[i]];
					dp[i][j] = inc+exc;
				}
		}
	}
		
	res[1] = dp[coins.size() - 1][amt];
	
	//Calculating the minimum number of coins
	//filling first column
	for(int i=0 ; i<coins.size() ; i++)
		dp[i][0] = 0;
	
	//filling first row
	for(int j = 1 ;j <= amt ; j++)
		dp[0][j] = j%coins[0]==0 ? j/coins[0] : amt+1;
	
	//filling remaining
	for(int i = 1 ; i<coins.size() ; i++ )
	{
		for(int j = 0 ; j<=amt ; j++)
		{
			if(j<coins[i])
				dp[i][j] = dp[i-1][j];
			else
				dp[i][j] = min(dp[i-1][j],1+dp[i][j-coins[i]]);
		}
	}
	
	res[0] = dp[coins.size() - 1][amt];
	if(res[0]==amt+1)
		res[0] = -1;
	
}

int main(){
	int n,temp,t;
	cin>>n>>t;
	
	vector<int> coins;
	vector<int> res(2);
	for(int i = 0 ; i<n ; i++)
	{
		cin>>temp;
		coins.push_back(temp);
	}
	coinChange(coins,res,t);
	cout<<res[0]<<' '<<res[1];
}