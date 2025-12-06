#include<stdio.h>
int main()
{
int a;
printf("Enter the number of pattern : ");
scanf("%d",&a);

int nsp=a+10;
int nst=1;
for(int i=1;i<=a;i++){
    for(int j=1;j<=nsp;j++){
        printf("  ");
    }
for(int k=1;k<=nst;k++){
    printf(" *");
   
}
 nsp--;
    nst=nst+2;
    printf("\n");
}
        //  next triangle code 

int nsp1=a+9;
int nst1=3;
for(int i=1;i<=a;i++){
    for(int j=1;j<=nsp1;j++){
        printf("  ");
    }
for(int k=1;k<=nst1;k++){
    printf(" *");
   
}
 nsp1=nsp1-2;
    nst1=nst1+4;
    printf("\n");
}

            /// rod of tree 

int nsp2=a+9;
int nst2=3;
for(int i=1;i<=a;i++){
    for(int j=1;j<=nsp2;j++){
        printf("  ");
    }
for(int k=1;k<=nst2;k++){
    printf(" *");
}
printf("\n");
}
return 0;
}