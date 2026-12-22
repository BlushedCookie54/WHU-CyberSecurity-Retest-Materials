#include<iostream>
#include<stdio.h>

using namespace std;

bool isZhi(int n){  //判断是否为质数
    bool flag=true;
    for(int i=2;i<n;++i){
        if(n%i==0){
            flag=false;
        }
    }
    return flag;
}

bool isHuiwen(int n){   //判断是否为回文数
    int a[10]={-1,-1,-1,-1,-1,-1,-1,-1,-1,-1};  //初始化辅助数组
    int i=0;
    int m=n;    //保存传入参数的初值
    while(n!=0){    //分解数字
        a[i]=n%10;
        n=n/10;
        ++i;
    }
    int j=0,s=0;
    while(a[j]!=-1){
        s=s*10+a[j];
        ++j;
    }
    if(s==m){
        return true;
    }else{
        return false;
    }
}

int main(){
    int a=0,b=0;
    while(scanf("%d %d",&a,&b)!=EOF){
        for(int i=a;i<=b;++i){
            if(isZhi(i)&&isHuiwen(i)){
                cout<<i<<" ";
            }
        }
        cout<<endl;
    }
}
