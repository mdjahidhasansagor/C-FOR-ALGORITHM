// #include <bits/stdc++.h>
// using namespace std;
// int main(){
//     int n;
//     long long int h;
//     cin >> n >> h;
//     vector<long long> a(n);
//     for(int i = 0; i < n; i++){
//         cin >> a[i];
//     }
//     long long int mx = *max_element(a.begin(),a.end());
//     long long int total = mx * (mx - 1) / 2;
//     if(total >= h) cout << "Dablu\n";
//     else cout << "Hablu\n";
// }


#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main()
{
    int n, h;
    cin >> n >> h;

    int a = INT_MIN;
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        a = max(a, x);
    }

    while (a != 0 && h > 0)
    {
        if (a != 0)
            a--;

        if (a != 0)
            h -= a;
    }

    if (a == 0)
        cout << "Hablu";
    else if (h < 1)
        cout << "Dablu";

    return 0;
}