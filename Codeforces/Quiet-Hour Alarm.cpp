#include<bits/stdc++.h>
using namespace std;
int main () {
    int t;
    cin>>t;

    while(t--) {
        int a,d,l,r,k;
        cin>>a>>d>>l>>r>>k;
        int current = a;
        for(int i = 1;i<=k;i++) {
              if(current>=l && current<=r) {
                current = r + 1;
              }
              if(i<k) {
                current = current + d;
              }
        }
        cout<< current <<endl;
    }
}