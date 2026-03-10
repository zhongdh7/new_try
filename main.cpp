#include<iostream>
#include<vector>
using namespace std;
int main()
{
	int n,m;
	cin>>n>>m;
	vector<int>vec(n+1);
	for(int i=1;i<=n;i++)
	{
		cin>>vec[i];
	}
	int begin,end;
	vector<int>sum(m); 
	for(int i=0;i<m;i++)
	{
		cin>>begin>>end;
		for(auto it=vec.begin()+begin;it!=vec.begin()+end+1;it++)
		{
			sum[i]+=*it;
		}

	}
	for(int i=0;i<m;i++)
	{
		cout<<sum[i]<<endl;
	}
	return 0;
 } 
