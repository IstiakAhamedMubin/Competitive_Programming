#include<bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin>>t;

    while(t--) {
        int n;
        cin>>n;
        
           int arr[30];
           bool erased[30] = {false};
           for(int i = 0; i<n;i++){
                cin>>arr[i];
           }
           int count = 0;

           for(int i= n-1; i>= 0; i--){
            for(int j = 0;j<i; j++){
                for(int k=j;k<i;k++){
                    if(!erased[j]&& !erased[k] && arr[j]+arr[k]==arr[i]){
                        erased[i]=true;
                        count++;
                        break;
                    }
                }
                if(erased[i]){
                    break;
                }
            }
           }
        cout<< count << endl;
    }
    return 0;
}