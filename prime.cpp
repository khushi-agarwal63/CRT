#include <bits/stdc++.h>
using namespace std;

int main() {
    int n ;
    cin>>n;
    int cnt = 0;
    if (n <= 1)
        cout << n << " is NOT prime";
    else {
        for (int i = 2; i * i <= n; i++) {
            if (n % i == 0)
                cnt++;
        }
        if (cnt > 0)
            cout << n << " is NOT prime";

            
        else
            cout << n << " is prime";
    }
    return 0;
}