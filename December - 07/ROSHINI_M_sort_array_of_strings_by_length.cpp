#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

void stableSort(vector<string>&a)
{
	stable_sort(a.begin(),a.end(),[](const string &a,const string &b){
		return a.size()<b.size();
	});
}

void display(vector<string> &a)
{
	for(string x : a)
		cout<<x<<" ";
	cout<<endl;
}

int main(){
	vector<string> arr;
	string temp;
	int n;
	cin>>n;
	for(int i = 0 ; i<n ; i++)
	{
		cin>>temp;
		arr.push_back(temp);
	}
	display(arr);
	stableSort(arr);
	display(arr);
}