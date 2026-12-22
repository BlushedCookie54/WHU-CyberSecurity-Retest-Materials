#include<iostream>
#include<stdio.h>
#include<string.h>

using namespace std;

int main(){ //进行转化之前要保证输入的数字是小数，必须带有小数点
    char str[1000];
    while(gets(str)){
        int len=strlen(str);
        int t=-1;
        int k=0;
        for(int i=0;i<len;++i){ //找到小数点的下标赋值给k，k和整数部分的长度正好一致
            if(str[i]!='.'){
                ++t;
            }else{
                ++t;
                k=t;
            }
        }
        cout<<"$";
        for(int i=0;i<=k;++i){  //k是整数部分的长度
            if((k-i)%3==0&&(k!=i)&&(i!=0)){ //在特定的位置加上逗号
                cout<<",";
            }
            cout<<str[i];
        }
        if(len-k>=3){   //考察小数位数是否够两位，不够的话用补齐
            cout<<str[k+1]<<str[k+2]<<endl;
        }else{
            cout<<str[k+1]<<'0'<<endl;
        }
    }
}
