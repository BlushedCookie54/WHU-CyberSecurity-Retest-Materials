#include<iostream>
#include<stdio.h>

using namespace std;

bool isNotZhiShu(int x){//判断一个数不是质数
    bool flag=false;
    for(int i=2;i<x;++i){
        if(x%i==0){
            flag=true;
        }
    }
    return flag;
}

void toResult(int x){//分解一个合数，使用递归的方法
    int t=0,i=2;
    while(i<x){
        if(x%i==0){
            t=x/i;  //能够整除就其中的一个因子
            cout<<i<<"*";
            ++i;
            if(isNotZhiShu(t)){ //如果t不是质数就继续分解
                toResult(t);
                break;//当进入递归之后，就结束当前循环，不要让i继续++了
            }else{
                cout<<t<<endl;
                return ;//如果t是质数（则说明已经分解完毕）就跳出递归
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
