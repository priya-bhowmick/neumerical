#include<stdio.h>
#include<math.h>
float equation(float);
int main(){
    int l=1;
    float xn=0,xn1=0,k,delta=1,m,n,e,i,a,b;
    printf("enter the lower and upper bound :\n");
    scanf("%f%f",&a,&b);
    printf("\n the root lies between %f and %f\n",a,b);
    printf("steps f(a)<0  f(b)>0   xn1=(a+b)/2\t\tf(xn1)\n\n");
    while(delta>=0.001){
        xn=xn1;
        xn1=(a+b)/2;
        k=equation(xn1);
        printf("%d   %.3f   %.3f  %f   \t%.3f\n",l,a,b,xn,k);
        if(k<0){
            a=xn;
        }
        else{
            b=xn1;
        }
        delta=fabs(xn1-xn);
        l++;
    }
    printf("the root is xn1=%.3f",xn1);
}
float equation(float x){
    float a;
    a=(x*x*x)-(9*x)+1;
    a=(2*x)-(3*sin(x))-5;
    return(a);
}
