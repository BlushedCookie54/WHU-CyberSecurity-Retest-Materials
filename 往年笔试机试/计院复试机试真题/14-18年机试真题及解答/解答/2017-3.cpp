#include<iostream>
#include<stdio.h>

using namespace std;

bool isHeShu(int x){//判断一个数是合数
    bool flag=false;
    for(int i=2;i<x;++i){
        if(x%i==0){
            flag=true;
        }
    }
    return flag;
}

int toResult(int x){//分解一个合数，使用递归的方法
    int t=0,i=2;
    while(i<x){
        if(x%i==0){
            t=x/i;
            cout<<i<<"*";
            ++i;
            if(isHeShu(t)){
                toResult(t);
                break;//当进入递归之后，就结束当前循环
            }else{
                cout<<t<<endl;
                return 0;//跳出递归
            }
        }else{
            ++i;//如果不能整除则++i
        }
    }
}
int main(){
    int n;
    while(scanf("%d",&n)!=EOF){
        cout<<n<<"=";
        toResult(n);
    }
}
