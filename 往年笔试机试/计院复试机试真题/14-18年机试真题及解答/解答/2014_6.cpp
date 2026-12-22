#include<iostream>
#include<stdio.h>

using namespace std;

int ans = 0;
int a[3] = {5, 2, 1};
void func (int m, int n) {  //m是100分，n是递归深度
    if (m == 0) {
        ans++;
        return;
    }
    for (int i = n; i < 3; i++) {
        if (m >= a[i]) {
            func(m - a[i], i);
        }
    }
}

int main() {
    func(100, 0);
    printf("%d", ans);
    int s=0;
    for(int i=0;i<=100;++i){
        for(int j=0;j<=50;++j){
            for(int k=0;k<=20;++k){
                if(i+2*j+5*k==100){
                    s++;
                }
            }
        }
    }
    cout<<s<<endl;
    return 0;
}
