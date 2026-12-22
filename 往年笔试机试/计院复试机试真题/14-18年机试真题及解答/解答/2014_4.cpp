#include<iostream>
#include<stdio.h>
#include<string.h>

using namespace std;

int main(){
    char str[1000];
    while(gets(str)){
        int len=strlen(str);
        if(len<10||((str[0]>'Z'||str[0]<'A')&&(str[0]>'z'||str[0]<'a'))){
            cout<<"不合法1"<<endl;
            return 0;
        }
        int a[10]={0,0,0,0,0,0,0,0,0,0};
        int c=0;
        for(int i=0;i<len-1;i++){
            if(str[i]=='='||str[i]=='*'){
                cout<<"不合法2"<<endl;
                return 0;
            }
            if(str[i]>='0'&&str[i]<='9'){
                if(a[str[i]]==1){
                    cout<<"不合法3"<<endl;
                    return 0;
                }else{
                    a[str[i]]=1;
                    c=c+1;
                }
            }
        }
        if(c>6||c<2){
            cout<<c<<endl;
            cout<<"不合法4"<<endl;
            return 0;
        }else{
            cout<<"合法"<<endl;
        }
    }
}
