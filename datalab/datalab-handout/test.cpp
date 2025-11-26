#include<bits/stdc++.h>
using namespace std ;
int x=-2147483648 ;
signed main(){
    cout<<0xc0800000<<endl ;
    for(int i = 23 ; i <= 30 ; i++)x+=(1<<i) ;
    cout<<x<<endl ;
    return 0 ;
}
//g++ test.cpp -o test