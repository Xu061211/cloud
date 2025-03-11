#include<iostream>
using namespace std;
int main()
{
	int n;
	cin >> n;
	int cont[100001];
	int dp[100001];
	for (int i = 0;i < n;i++)
	{
		cin >> cont[i];
	}
	for(int i=2;i<=n;i++)
	dp[i] = min(dp[i - 1] + cont[i - 1], dp[i - 2] + cont[i - 2]);
	cout << dp[n];
	return 0;
}