#include<iostream>
#include<stdio.h>

using namespace std;

int main(){
    int n;
    while(scanf("%d",&n)!=EOF){
        int s=0;
        for(int i=1;i<=n;++i){
            for(int j=1;j<=i;++j){
                ++s;
                cout<<s<<" ";
            }
            cout<<endl;
        }
    }
}
