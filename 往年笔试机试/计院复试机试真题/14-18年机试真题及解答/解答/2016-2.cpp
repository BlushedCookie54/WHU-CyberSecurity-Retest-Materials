#include<iostream>
#include<stdio.h>
#define endl '\n'
using namespace std;

int main(){
    int n=0;
    cout<<"please input a number:"<<endl;
    while(scanf("%d",&n)!=EOF){
        int a[n][n]={0};
        a[0][0]=1;
        for(int i=1;i<n;++i){
            for(int j=0;j<=i;++j){
                if(j==0||j==i){
                    a[i][j]=1;
                }else{
                    a[i][j]=a[i-1][j-1]+a[i-1][j];
                }
            }
        }
        for(int i=n-1;i>=0;--i){    
            for(int j=i;j>=0;--j){
                cout<<a[i][j]<<" ";
            }
            cout<<endl;
        }
        for(int i=0;i<n;++i){   
            for(int k=n-1;k>i;--k){
                cout<<" ";
            }
            for(int j=0;j<=i;++j){
                cout<<a[i][j]<<" ";
            }
            cout<<endl;
        }
        for(int i=n-1;i>=0;--i){    
            for(int k=n-1;k>i;--k){
                cout<<" ";
            }
            for(int j=i;j>=0;--j){
                cout<<a[i][j]<<" ";
            }
            cout<<endl;
        }
    }
}
