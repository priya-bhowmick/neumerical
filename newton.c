#include<stdio.h>
#include<math.h>
float function(float);
float dfunction(float);
int main(){
    int l=1;
    float xn=0,xn1=0,k,delta=1,m,n,e,i,a,b,h,f,f1;
    printf("enter the lower and upper bound :\n");
    scanf("%f%f",&a,&b);
    printf("the initial approximate are a=%f and b=%f\n\n",a,b);
    printf("steps  xn   f(xn)   f'(xn)   hn      xn1   delta\n");
    for(i=0;a==-1.0||b==-1.0;i++){
        k=equation(i);
        if(k<0.00){
            a=i;
        }
        else{
            b=i;
        }
    }
    if(a<b)
            xn1=a;
    else
            xn1=b;
    while(delta>=0.0001){
        xn=xn1;
        f=function(xn);
        f1=dfunction(xn);
        h=-(f/f1);
        xn1=xn+h;
        delta=fabs(xn1-xn);
        printf("%d   %.4f   %.4f   %.4f   h%d=%.4f      %.4f   %.5f\n",l,xn,f,f1,l,h,xn1,delta);
        l++;
    }
    printf("\nthe root is %.4f",xn1);
}
float function(float x){
    float a;
    a=(x*x*x)-(8*x)-4;
    return(a);
}
float dfunction(float x){
    float y;
    y=(3*(x*x))-8;
    return(y);
}

