#include<iostream>
#include<stdio.h>

using namespace std;

int feibo(int n){
    if(n==1||n==2){
        return 2;
    }else{
        return feibo(n-1)+feibo(n-2);
    }
}

int main(){
    int n;
    while(scanf("%d",&n)!=EOF){
        cout<<"第"<<n<<"个月有"<<feibo(n)<<"只兔子"<<endl;
    }
}
