#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin >> n;
    while(n--){
        string a;
        cin >> a;
        string decoad = "";
        for(int i = 0; i < a.length(); i+=2){
            char c = a[i];
            int coun = a[i+1] - '0';

            for(int j = 0; j < coun; j++){
                decoad += c;
            }
        }
        cout << decoad << endl;
    }
}
