#include<stdio.h>
#include<math.h>
float function(float);
int main(){
    int l=1;
    float xn=0,xn1=0,k,delta=1,i,a,b,h,f,f1,f2,t;
    printf("enter the lower and upper bound :\n");
    scanf("%f%f",&a,&b);

    for(i=0,a=-1,b=-1;a==-1||b==-1;i++){
        k=function(i);
        if(k<0){
            a=i;
        }
        else{
            b=i;
        }
    }
    printf("the approximate initial are: \n a=%.1f and b=%.1f\n\n",a,b);
    printf("steps\ta\tb\tf(an)\tf(bn)\thn\txn1\tf(xn1)\n\n");
    while(delta>=0.001){
        xn=xn1;
        f=function(a);
        f1=function(b);
        h=(fabs(f)*(b-a))/(fabs(f)+fabs(f1));
        xn1=a+h;
        f2=function(xn1);
        printf("%d\t%.3f\t%.3f\t%.3f\t%.3f\t%.3f\t%.3f\t%.3f\n",l,a,b,f,f1,h,xn1,f2);
        if(f2<0){
            a=xn1;
        }
        else{
            b=xn1;
        }
        delta=fabs(xn1-xn);
        l++;
    }
    printf("The root is xn1=%.3f",xn1);
    prnitf("\n");
}
float function(float x){
    float a;
    a=sin(x)+cos(x)-1;
    return a;
}