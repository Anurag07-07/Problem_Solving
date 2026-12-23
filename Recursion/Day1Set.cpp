#include<bits/stdc++.h>
using namespace std;

void Print1toN(int n){
    if(n==0){
        return;
    }
    Print1toN(n-1);
    cout<<n<<" ";
}

void PrintNto1(int n){
    if(n==0){
        return;
    }
    cout<<n<<" ";
    PrintNto1(n-1);
}

int PrintSum(int n){
    if(n==0){
        return 0;
    }
    return n+PrintSum(n-1);
}

int Factorial(int n){
    if(n==0){
        return 1;
    }
    return n*Factorial(n-1);
}

long long Pow(long long a,long long b){
    if(b==0){
        return 1;
    }

    if (b<0)
    {
        return 1/Pow(a,-b);
    }

    long long half = Pow(a,b/2);
    long long full = half*half;
    
    if(b%2==0){
        return full;
    }
    return a*full;
}

int main(int argc, char const *argv[])
{
    // int n;cin>>n;
    int a,b;cin>>a>>b;
    // Print1toN(n);
    // PrintNto1(n);
    // cout<<PrintSum(n)<<endl;
    // cout<<Factorial(n)<<endl;
    // cout<<Pow(a,b)<<endl;
    return 0;
}
