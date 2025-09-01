#include<stdio.h>
#include<math.h>
float function(float);
int main(){
    int l=1;
    float xn=0,xn1=0,k,delta=1,i,a,b,f,f1;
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
    printf("steps\txn-1\txn\tf(xn-1)\tf(xn)\txn+1\n\n");
    while(delta>=0.001){
        xn=xn1;
        f=function(a);
        f1=function(b);
        xn1=b-((f1*(b-a))/(f1-f));
        printf("%d\t%.3f\t%.3f\t%.3f\t%.3f\t%.3f\n",l,a,b,f,f1,xn1);
        delta=fabs(xn1-xn);
        a=b;
        b=xn1;
        l++;
    }
    printf("\n The root is xn1=%.3f",xn1);
    printf("\n");
}
float function(float x){
    float a;
    a=(x*exp(x))-1;
    return a;
}