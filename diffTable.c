#include<stdio.h>

//factorial function
int facto(int n){
    int fact=1;
    int i;
    for(i=2;i<=n;i++){
        fact*=i;
    }
    return fact;
}

int main(){
    int n,i,j,p;
    int h=0;
    double x,u=0,u1,fx,x0;
    printf("enter the number of observations: ");
    scanf("%d",&n);
    double arr[n][n+1];

    //input the values of x and y
    printf("enter the values of x and y: \n");
    for(j=0;j<n;j++){
        printf("enter the value of x%d: ",j+1);
        scanf("%lf",&arr[j][0]);
    }

    for(j=0;j<n;j++){
        printf("enter the value of y%d: ",j+1);
        scanf("%lf",&arr[j][1]);
    }

    //calculation of interval of x
    h=arr[1][0]-arr[0][0];

    //calculation
    for(j=2;j<n+1;j++){
        for(i=0;i<n-j+1;i++){
            arr[i][j]=arr[i+1][j-1]-arr[i][j-1];
        }
    }
    //print diffrence table
    printf("diffrence table: ");
    for(i=0;i<n;i++){
        for(j=0;j<n+1-i;j++){
            printf("%.2lf\t",arr[i][j]);
        }
        printf("\n");
    }

    //taking input the values of x and y
    printf("enter the input of x in f(x): ");
    scanf("%lf",&x);
    //calculating x0
    i=0;
    while(x>arr[i][0]){
        x0=arr[i][0];
        p=i;
        i++;
    }
    printf("x0=%lf",x0);
    //calculating u
    u=(x-x0)/h;
    //calculating f(x)
    u1=1;
    fx=arr[p][1];
    for(i=1;i<n;i++){
        u1*=(u-(i-1));
        fx+=(u1*arr[p][i+1])/facto(i);
    }
    printf("f(x)=%.2lf",fx);
}