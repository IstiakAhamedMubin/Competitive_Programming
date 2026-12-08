#include<bits/stdc++.h>
using namespace std;
int main () {
    string s;
    getline(cin,s);/*cin direct use korte parbo na casue 
    input e space ase tai full line input newar jonno getline 
    name e akta built in keyword use korbo */
    
    set<char>unique_value;//unique or distinct value rakhbe
    for(int i = 0; i<s.size()-1; i++) {
        if(s[i] >= 97 && s[i] <= 122) {
            unique_value.insert(s[i]);//value insert r por unique gula e
             //store hoise and oitai print korsi last e
        }
    }
    cout<< unique_value.size() << endl;
    return 0;
}