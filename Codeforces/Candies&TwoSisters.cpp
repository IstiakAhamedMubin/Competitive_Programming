#include<bits/stdc++.h>
using namespace std;
int main () {
    int t;
    long long n;
    cin>>t;
    int ans;
    while(t--) {
        cin>>n;
        if( n % 2 == 0) {
          int middle = n/2;
          ans = middle-1;
        }
        else if (n % 2 != 0) {
            ans = (n-1)/2;
        }
        cout<<ans<<endl;
    }
}