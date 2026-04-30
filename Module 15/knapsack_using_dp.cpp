#include <bits/stdc++.h>
using namespace std;
int val[1005], weight[1005];
int dp[1005][1005];
int knapsack(int i, int mx_wight)
{
    if (i < 0 || mx_wight <= 0)
    {
        return 0;
    }
    if (dp[i][mx_wight] != -1)
    {
        return dp[i][mx_wight];
    }

    if (weight[i] <= mx_wight)
    {
        int op1 = knapsack(i - 1, mx_wight - weight[i]) + val[i];
        int op2 = knapsack(i - 1, mx_wight);
        dp[i][mx_wight] = max(op1, op2);
        return dp[i][mx_wight];
    }
    else
    {
        dp[i][mx_wight] = knapsack(i - 1, mx_wight);
        return dp[i][mx_wight];
    }
}
int main()
{
    int n, mx_weight;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> val[i];
    }
    for (int i = 0; i < n; i++)
    {
        cin >> weight[i];
    }
    for (int i = 0; i <= n; i++){
        for (int j = 0; j <= mx_weight; j++){
            dp[i][j] = -1;
        }
    }
    cin >> mx_weight;
    cout << knapsack(n - 1, mx_weight) << endl;
}