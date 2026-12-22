#include<iostream>
#include<stdio.h>

using namespace std;

int main(){
    for(int i=0;i<=2;++i){
        for(int j=0;j<=3;++j){
            for(int k=0;k<=5;++k){
                if((i+j+k)==8){
                    cout<<"ºìÇò£º"<<i<<"¸ö£¬ "<<"ÂÌÇò£º"<<j<<"¸ö£¬ "<<"»ÆÇò£º"<<k<<"¸ö"<<endl;
                }
            }
        }
    }
}
