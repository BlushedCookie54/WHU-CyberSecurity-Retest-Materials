#include<iostream>
#include<string>
#include<stdio.h>

using namespace std;

int main(){
    int ans[10]={0};    //创建辅助数组
    int a=0,b=0;
    while(scanf("%d %d",&a,&b)!=EOF){   //输入两个数字
        for(int i=a;i<=b;++i){
            int t=i;
            while(t!=0){
                ++ans[t%10];
                t=t/10;
            }
        }
        for(int i=0;i<10;++i){
            cout<<ans[i]<<" ";
        }
    }
}
