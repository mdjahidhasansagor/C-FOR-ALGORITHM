// #include <bits/stdc++.h>
// using namespace std;
// int main(){
//     int n, e;
//     cin >> n >> e;
//     int adj_mat[n][n];

//     memset(adj_mat,0, sizeof(adj_mat));
//     for(int i = 0; i < n; i++){
//         for(int j = 0; j < n; j++){
//             if(i==j) adj_mat[i][j] = 1;
//         }
//     }

//     for(int i = 0; i < e; i++){
//         int a , b;
//         cin >> a >> b;
//         adj_mat[a][b] = 1;
//     }
//     for(int i = 0; i < n; i++){
//         for(int j = 0; j < n; j++){
//             cout << adj_mat[i][j] << " ";
//         }
//         cout << endl;
//     }
// }

#include <bits/stdc++.h>
using namespace std;
int main(){
    int n, e;
    cin >> n >> e;
    vector<int> adj_list[n];
    while(e--){
        int a, b;
        cin >> a >>b;
        adj_list[a].push_back(b);
    }


    int x;
    cin >> x;
    while(x--){
        int m,l;
        cin >> m >> l;

        if(m==l){
            cout << "YES\n";
            continue;
        }
        int found = 0;

        for(int child : adj_list[m]){
            if(child == l){
                found = 1;
                break;
            }
        }
        if(found) cout << "YES\n";
        else cout << "NO\n";
    }

}