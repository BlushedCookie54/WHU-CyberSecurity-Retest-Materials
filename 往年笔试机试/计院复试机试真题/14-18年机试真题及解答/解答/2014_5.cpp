#include<iostream>
#include<stdio.h>

using namespace std;

int main(){
    int a[5][5]={0};
    int row=0,lin=5/2;
    a[row][lin]=1;
    for(int i=2;i<=25;++i){
        if(i%5==1){
            row++;
        }else if(row==0){
            row=4;
            lin++;
        }else if(lin==4){
            lin=0;
            --row;
        }else{
            --row;
            ++lin;
        }
        a[row][lin]=i;
    }
    for(int i=0;i<5;++i){
            for(int j=0;j<5;++j){
                cout<<a[i][j]<<"    ";
            }
            cout<<endl;
    }
}
