#include<stdio.h>
#include<math.h>
float eqsn(float);
void main(){
    int i,j,n;
    float y0=0,y1=0,y2=0,a,b,h,x,t,ls,lt;
    printf("enter the lower bound: \n");
    scanf("%f",&a);
    printf("enter the upper bound: \n");
    scanf("%f",&b);
    printf("enter the interval: \n");
    scanf("%f",&n);
    h=(b-a)/n;
    printf("\tXi\t\tYi=f(Xi)\t\tY0\t\tY1\t\tY2");
    for(i=0,x=a;i<=n;i++,x=x+h){
        t=eqsn(x);
        if(i==0||i==n){
            y0=y0+t;
            printf("\nx[%d]=%.3f\t\ty[%d]=%.3f\t\t%.3f\t\tX\t\tX\n",i,x,i,t,t);
        }
        else if(i%2==0){
            y2+=t;
            printf("\nx[%d]=%.3f\t\ty[%d]=%.3f\t\tX\t\tX\t\t%.3f\n",i,x,i,t,t);
        }
        else{
            y1+=t;
            printf("\nx[%d]=%.3f\t\ty[%d]=%.3f\t\tX\t\t%.3f\t\tX\n",i,x,i,t,t);
        }
    }
    ls=(h/3)*(y0+(4*y1)+(2*y2));
    printf("\nthe exact value using Simpson 1\3 method is =%f",ls);
    lt=(h/2)*(y0+(2*(y1+y2)));
    printf("\nthe exact value usinf trapezoidal method is=%f",lt);
}
float eqsn(float x){
    float y;
    y=(4*x)-(3*(x*x));
    return y;
}
