#include<bits/stdc++.h>
using namespace std;

int dfs(const vector<vector<int>>&grid, vector<vector<bool>>&visited, int row, int col )
{
		visited[row][col]=true;
		int dr[] = {-1,1,0,0};
		int dc[] = {0,0,-1,1};
		int area = 1; 
		
		for(int i = 0 ; i<4 ; i++)
		{
			int newRow = row+dr[i];
			int newCol = col+dc[i];
			
			if(
				newRow<grid.size() && newRow>=0 &&
				newCol<grid[0].size() && newCol>=0 &&
				grid[newRow][newCol]==1 && visited[newRow][newCol]==false
			)
			{
		
				area+=dfs(grid,visited,newRow,newCol);
			}
		}
		return area;
}

vector<int> numIsland(const vector<vector<int>>&grid)
{
	vector<vector<bool>> visited(grid.size(),vector<bool> (grid[0].size(),false));
	vector<int> result(2,0);
		
	for(int i=0 ; i<grid.size() ; i++)
	{
		for(int j=0 ; j<grid[i].size() ; j++)
		{
			if(visited[i][j]==false && grid[i][j]==1)
			{
				result[0]++;
				int newArea = dfs(grid,visited,i,j);
				if(newArea>result[1])
					{
						result[1] = newArea;
					}
			}
		}
	}
	return result;
}

int main(){
int n,m,temp;
cin>>m>>n;
vector<vector<int>> arr(m);
for(int i = 0 ; i< m ; i++)
{
	for(int j = 0 ; j<n ; j++)
	{
		cin>>temp;
		arr[i].push_back(temp);
	}
}
vector<int>res = numIsland(arr);
	cout<<res[0]<<' '<<res[1];
}