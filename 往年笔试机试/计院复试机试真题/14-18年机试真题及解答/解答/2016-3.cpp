#include<iostream>
#include<stdio.h>

using namespace std;
int getcount(int apple, int plant) {
    if (apple == 0 || plant == 1) {
        return 1;
    }
    if (plant > apple) {
        return getcount(apple, apple);
    } else {
        return getcount(apple, plant - 1) + getcount(apple - plant, plant);
    }
}
int main() {
    int m, n;
    while (scanf("%d %d", &m, &n) != EOF) {
        printf("%d\n", getcount(m, n));
    }
    return 0;
}
