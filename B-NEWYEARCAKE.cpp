#include <bits/stdc++.h>
using namespace std;

int solve(long long a , long long b , bool startWhite) {
    long long white = a , dark = b;
    long long size = 1;
    int layers = 0;

    while(true){
        bool needWhite;
        if(startWhite){
            needWhite = (layers % 2 == 0);
        } else {
            needWhite = (layers % 2 == 1);
        }

        if(needWhite){
            if(white < size){
                break;
            }
            white -= size;
        } else {
            if(dark < size){
                break;
            }
            dark -= size;
        }
        size *= 2;
        layers++;
    }
    return layers;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        long long a , b;
        cin >> a >> b;

        int ans = max(solve(a , b , true) , solve(a , b , false));
        cout << ans << "\n";
    }

    return 0;
}