#include<iostream>
#include<cstdio>
#include<math.h>
#define PI 3.14159265

using namespace std;

int main(){
    double x=0,y=0;
    while(scanf("%lf",&x)!=EOF){
        if(x>0){
            double x11=5*x+5;
            double x12=exp(x);
            double x13=sqrt(x);
            y=(x12+x13)/x11;
            cout<<y<<endl;
        }else{
            double x21=60*PI/180;
            double x22=sin(x21)+2/3;
            double x23=0-x;
            y=x22*x23;
            cout<<y<<endl;
        }
    }
}
