#include<bits/stdc++.h>
using namespace std;
int main () {
    int n;
    cin>>n;
    int police = 0 ;
    int untreated = 0;
    int arr[100000];
    for(int i = 0; i<n; i++) {
        cin>>arr[i];

        if (arr[i] == -1) {
             if(police>0) {
                police --;
             }
             else{
                untreated++;
             }
        }else if(arr[i]>0) {
             police = police + arr[i];
        }
    } cout<<untreated<<endl;
    return 0;
}