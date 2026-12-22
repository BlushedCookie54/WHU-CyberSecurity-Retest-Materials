#include<iostream>
#include<stdio.h>
#include<string.h>

using namespace std;

bool isAllInt(char* str){
    bool flag=true;
    int len=strlen(str);
    for(int i=0;i<len;++i){
        if(str[i]>'9'||str[i]<'0'){
            flag=false;
        }
    }
    return flag;
}

long toNumber(char* str){    //默认str里面全是数字型字符（因为主程序已经检查过了）
    int len=strlen(str);
    long s=0;
    int k=0;
    for(int i=0;i<len;++i){
        k=str[i]-'0';
        s=s*10+k;
    }
    return s;
}

int main(){
    char s1[100],s2[100];
    while(scanf("%s %s",&s1,&s2)!=EOF){
        int len1=strlen(s1);
        int len2=strlen(s2);
        if(!(isAllInt(s1)&&isAllInt(s2))){
            cout<<"输入错误！"<<endl;
        }else{
            long long a1=toNumber(s1);
            long long a2=toNumber(s2);
            long long a3=a1+a2;
            cout<<a3<<endl;
        }
    }
}
