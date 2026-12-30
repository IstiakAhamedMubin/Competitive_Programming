#include<bits/stdc++.h>
using namespace std;
int main () {
    int t;
    cin>>t;
    string s = "codeforces";
    while(t--){
        char ch;
        cin>>ch;
        
        int found = 0;
        for(int i = 0;i<s.size();i++){
            if(s[i]==ch){
                found = 1;
                break;
            }
        }
        if(found==1){
            cout<<"YES"<<endl;
        }
        else{
            cout<< "NO"<<endl;
        }
    }
    return 0;
}