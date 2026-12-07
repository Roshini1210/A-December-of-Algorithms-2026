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
	cout<<"Enter the number of strings : ";
	cin>>n;
	cout<<"Enter the elements : ";
	for(int i = 0 ; i<n ; i++)
	{
		cin>>temp;
		arr.push_back(temp);
	}
	cout<<"Before sorting : ";
	display(arr);
	stableSort(arr);
	cout<<"After sorting : ";
	display(arr);
}