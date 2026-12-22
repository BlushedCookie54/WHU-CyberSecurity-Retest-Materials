3#include<iostream>
#include<stdio.h>
#include<string.h>
#include<limits.h>

using namespace std;

bool isNotSame(int x){		//判断x是不重复数
	bool flag=true;
	int a[100];				//这个数组用于存储数字的每一位
	for(int i=0;i<100;++i){	//给数组所有初值都赋值为-1
		a[i]=-1;
	}
	int j=0;
	while(x>0){
		a[j]=x%10;
		x=x/10;
		++j;
	}
	int t=a[0];
	for(int i=1;i<j;++i){
		if(t==a[i]){
			flag=false;
		}
		t=a[i];
	}
	return flag;
}

int main(){
	int n=0;
	while(scanf("%d",&n)!=EOF){
		for(int i=n+1;i<INT_MAX;++i){
			if(isNotSame(i)){
				cout<<i<<endl;
				return 0;
			}
		}
	}
}
