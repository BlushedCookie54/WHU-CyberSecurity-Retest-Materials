#include<iostream>
#include<cstdio>
#include<string.h>

using namespace std;

int main(){
    char str[1000];//声明一个长度为1000的字符数组
    while(gets(str)){
        int len=strlen(str);
        for(int i=0;i<len-1;++i){
            for(int j=0;j<len-1;++j){
                if(str[j]>str[j+1]){
                    char temp=str[j+1];
                    str[j+1]=str[j];
                    str[j]=temp;
                }
            }
        }
        for(int i=0;i<len-1;++i){
            cout<<str[i];
        }
        cout<<endl;
    }
}
