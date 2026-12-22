#include<iostream>
#include<stdio.h>
#include<string.h>

using namespace std;

int main(){
    int n=0,m=0,i=0;
    char c;
    while(scanf("%d",&n)!=EOF){
            cout<<"请输入数组元素，元素之间用空格隔开，回车表示输入结束："<<endl;
            while(1){
                scanf("%d",&m);
                if(m==n){
                    ++i;
                }
                c=getchar();
                if(c=='\n'){
                    break;
                }
            }
        cout<<n<<"在数组中出现了"<<i<<"次"<<endl;
    }
}
