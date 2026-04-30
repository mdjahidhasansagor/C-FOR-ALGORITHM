#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin >> n;
    while(n--){
        int t;
        cin >> t;
        vector<int> a(t);
        for(int i = 0;i < t; i++){
            cin >> a[i];
        }

        int left = 0;
        int right = t-1;
        long long maxwater = -1;
        int l = -1, r = -1;

        while(left < right){
            long long h = min(a[left],a[right]);
            if(h > maxwater){
                maxwater = h;
                l = left;
                r = right;
            }
            if(a[left] < a[right]){
                left++;
            }
            else{
                right--;
            }
        }
        cout << l << " "  << r << endl;
    }
}
