#include<iostream>
#include<stdio.h>

using namespace std;

int main(){
    int n=0;
    while(scanf("%d",&n)!=EOF){
        int a[n][n];
        for(int i=0;i<n;++i){
            for(int j=0;j<n;++j){
                cout<<"请输入矩阵的第"<<i+1<<"行"<<"第"<<j+1<<"列的数据："<<endl;
                cin>>a[i][j];
            }
        }
        for(int i=0;i<n;++i){
            int max=0,t=0;
            for(int j=i;j<n;++j){
                if(a[j][i]>=max){
                    max=a[j][i];
                    t=j;
                }
            }
            for(int k=0;k<n;++k){
                int temp=a[t][k];
                a[t][k]=a[i][k];
                a[i][k]=temp;
            }
        }
        for(int i=0;i<n;++i){
            for(int j=0;j<n;++j){
                cout<<a[i][j]<<" ";
            }
            cout<<endl;
        }
    }
}
