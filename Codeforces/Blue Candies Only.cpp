#include<bits/stdc++.h>
using namespace std;
int main () {
    int t;
    cin>>t;
    string s;

    while (t--) {
        int n;
        int count = 0;
        cin >> n;
        cin>>s;
        for(int i = 0;i<n;i++) {
        if(s[i] == 'B') {
            count++;
        }
        else if (i<n-1 && s[i+1] == 'R') {
            count = count + 1;
            i++;
        }
    }
     cout<< count << endl;
    }
}