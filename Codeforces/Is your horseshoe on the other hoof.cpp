#include<bits/stdc++.h>
using namespace std;
int main () {
    int s1,s2,s3,s4;
    cin>>s1>>s2>>s3>>s4;
    int count = 1;
    
    if (s2 != s1) {
        count++;
    }
    if(s3 != s1 && s3 !=s2) {
        count++;
    }
    if(s4 != s1 && s4 !=s2 && s4 !=s3) {
        count++;
    }
    cout<< 4 - count <<endl;
    return 0;
}