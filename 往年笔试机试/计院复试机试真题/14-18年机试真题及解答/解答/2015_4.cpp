#include<iostream>
#include<stdio.h>

using namespace std;

int s[10];
void divide(int n, int m, int index) {  //n是要分解的数字，m是保存之前的数字，index是递归深度
    if (n == 0) {   //当符合条件时，输出
        for (int i = 0; i < index - 1; i++) {   //
            printf("%d + ", s[i]);
        }
        printf("%d\n", s[index - 1]);
    }

    for (int j = n; j > 0; j--) {
        if (j <= m) {
            s[index] = j;
            divide(n - j, j, index + 1);
        }
    }
}
int main() {
    int n;
    while (scanf("%d", &n) != EOF) {
        divide(n, n, 0);
    }
    return 0;
}
