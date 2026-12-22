#include<iostream>
#include<stdio.h>
#include<math.h>
#define PI acos(-1.0)

using namespace std;

int main(){
    double x=0,y=0,z=0;
    while(scanf("%lf %lf",&x,&y)!=EOF){
        if(y>0){
            if(x>0){
                double a=sqrt(x);
                cout<<a<<endl;
                double b=(5+2*y);
                z=a/b;
            }else{
                z=sqrt(0-x)/(5+2*y);
            }
        }else if(x<0&&y<0){
            double r=35*PI/180;
            z=sin(r)-6*x+y*y;
        }else{
            z=pow(y,x)-2;
        }
        printf("%.2f\n", z);
    }
}

