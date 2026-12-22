#include<iostream>
#include<stdio.h>

using namespace std;

int main(){
    for(int i=0;i<9;++i){
        for(int j=0;j<i;++j){
            cout<<"*";
        }
        for(int k=(9-i);k>=1;--k){
            cout<<k;
        }
        cout<<endl;
    }
}
