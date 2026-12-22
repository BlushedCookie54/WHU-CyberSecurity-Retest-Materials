#include<iostream>
#include<stdio.h>
#include<string.h>

using namespace std;

void change(int n){
    int a[8]={0};
    int flag=0;
    while(n>0){
        a[flag]=n%2;
        n=n/2;
        flag++;
    }
    for(int i=7;i>=0;--i){
        cout<<a[i];
    }
}

int main(){
    char str[1000]; //声明一个字符数组,最多可以读取1000个字符
    while(gets(str)){   //读入一个字符数组进行操作
            int len=strlen(str);    //得到数组的实际长度
            int s=0,k=0;    //辅助变量，s用于存储实际的二进制数字，可用于将字符型数字转换为整型数字
            for(int i=0;i<len;++i){ //遇到字符型数字就乘加，直至得到输入的数字
                if(str[i]>='0'&&str[i]<='9'){
                    k=str[i]-'0';   //字符型数字通过减零操作转化为整型数字
                    s=s*10+k;
                }else{  //遇到小数点就说明得到了一个输入的数字，即可以进行转化了
                    change(s);
                    s=0;    //转化为二进制，则将s重置为0
                    cout<<".";
                }
            }
            change(s);
            cout<<endl;
    }
}
