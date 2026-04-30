#include <bits/stdc++.h>
using namespace std;
int val[1005],weight[1005];
int knapsack(int i, int mx_wight){
    if(i < 0 || mx_wight <= 0){
        return 0;
    }

    if(weight[i] <= mx_wight){
        int op1 = knapsack(i-1, mx_wight - weight[i]) + val[i];
        int op2 = knapsack(i-1, mx_wight);
        return max(op1,op2);
    }
    else{
        return knapsack(i-1, mx_wight);
    }
}
int main(){
    int n,mx_weight;
    cin >> n;
    for(int i = 0; i < n; i++){
        cin >> val[i];
    }
    for(int i = 0; i < n; i++){
        cin >> weight[i];
    }
    cin >> mx_weight;
    cout << knapsack(n-1,mx_weight) << endl;
}