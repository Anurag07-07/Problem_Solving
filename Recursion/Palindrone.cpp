#include<bits/stdc++.h>
using namespace std;

bool Palindrone(string &s,int left,int right){
    if(left>=right){
        return true;
    }

    if(tolower(s[left])!=tolower(s[right])){
        return false;
    }

    return Palindrone(s,left+1,right-1);
} 

int main(){
    string s;cin>>s;
    cout<<Palindrone(s,0,s.length()-1);
}