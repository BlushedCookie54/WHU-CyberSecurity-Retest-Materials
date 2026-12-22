#include<iostream>
#include<stdio.h>

using namespace std;

bool isZhiShu(int n){
    bool flag=true;
    for(int i=2;i<n;++i){
        if(n%i==0){
            flag=false;
        }
    }
    return flag;
}

int main(){
    int a=1,b=1,cou=0;
    int sum[30];
    sum[0]=a;
    sum[1]=b;
    for(int i=2;i<=29;++i){
        int c=a+b;
        a=b;
        b=c;
        sum[i]=c;
    }
    for(int i=0;i<30;++i){
        if(isZhiShu(sum[i])){
            cout<<sum[i]<<" ";
            ++cou;
        }
    }
    cout<<endl;
    cout<<cou<<endl;
}
