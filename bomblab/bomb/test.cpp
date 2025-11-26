#include<bits/stdc++.h>
using namespace std ;
int p[10],a[20],n=6,f[10] ;
void work(){
    for(int i = 1 ; i <= 6 ; i++)a[i*2-1]=i ;
    for(int i = 1 ; i < 6 ; i++)a[p[i]*2]=p[i+1] ;
    a[p[6]*2]=0 ;
    //for(int i = 1 ; i <= 12 ; i++)cout<<a[i]<<" " ; cout<<endl ;
    int k = p[1] ; for(int i = 1 ; i <= 5 ; i++){
        if(f[k]<=f[a[k*2]])return ;
        k=a[k*2] ;
    }
    for(int i = 1 ; i <= 6 ; i++)cout<<p[i]<<" " ;
    exit(0) ;
}
int main(){
    f[2]=1,f[1]=2,f[6]=3,f[5]=4,f[4]=5,f[3]=6 ;
    //p[1]=3,p[2]=6,p[3]=5,p[4]=2,p[5]=1,p[6]=4 ;
    //for(int i = 1 ; i <= 6 ; i++)p[i]=7-p[i] ;
    //work() ; exit(0) ;
    for(int i = 1 ; i <= 6 ; i++)p[i]=i ;
    do{
        work() ;
    }while(next_permutation(p+1,p+1+6)) ;
    return 0 ;    
}
//g++ test.cpp -o test