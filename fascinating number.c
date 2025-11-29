#include <stdio.h>
#include<math.h>
int main() {
    int n;
    int d=0;
    int D=0;
    scanf("%d",&n);
    int dou=2*n;
    int tri=3*n;
    int x=dou;
    while(dou>0){
                d++;
        dou=dou/10;
    }
    dou=x;
    x=tri;
    while(tri>0){
        D++;
        tri=tri/10;
    }
    tri=x;
long long int b=n*pow(10,d)+dou;
    long long int B=b*pow(10,D)+tri;
    int r;
    int c1;
    int c2;
    int c3;
    int c4;
    int c5;
    int c6;
    int c7;
    int c8;
    int c9;

while(B>0){
    r=B%10;
    if(r==1){
        c1++;
    }
        else if(r==2){
            c2++;
        }
        else if(r==3){
            c3++;
        }
        else if(r==4){
            c4++;
        }
        else if(r==5){
            c5++;
        }
        else if(r==6){
            c6++;
        }
        else if(r==7){
            c7++;
        }
        else if(r==8){
            c8++;
        }
        else 
            c9++;
            B=B/10;
    
}
if(c1==1&&c2==1&&c3==1&&c4==1&&c5==1&&c6==1&&c7==1&&c8==1&&c9==1){
    printf("true");
}
else{
printf("false");
}
    




   
    return 0;
}