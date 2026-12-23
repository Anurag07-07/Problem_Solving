#include<bits/stdc++.h>
using namespace std;

void HeadRecursion(int n){
    if(n==0){
        return;
    }

    HeadRecursion(n-1);
    cout<<n<<" ";
}

void TailRecursion(int n){
    if(n==0){
        return;
    }

    cout<<n<<" ";
    TailRecursion(n-1);
}

int Fib(int n){
    if(n<=1){
        return n;
    }

    return Fib(n-1)+Fib(n-2);
}

int TotalRecursiveCalls(int n){
    if(n<=1){
        return 1;
    }

    return 1 + TotalRecursiveCalls(n-1)+TotalRecursiveCalls(n-2);
}

int main(int argc, char const *argv[])
{
    int n;cin>>n;
    // HeadRecursion(n);
    // TailRecursion(n);
    // cout<<Fib(n)<<endl;
    cout<<TotalRecursiveCalls(n)<<endl;
    return 0;
}
