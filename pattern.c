// #include<stdio.h>
// int main()
// {
// int a;
// printf("Enter the no of pattern = ");
// scanf("%d",&a);
// for(int i=1;i<=a;i++){
//     for(int j=0;j<=a;j++){
    
    
//     printf(" * ");
// }
// printf("\n");
// }
// return 0;
// }



// #include<stdio.h>
// int main()
// {
// int a;
// printf("Enter the no of pattern = ");
// scanf("%d",&a);
// for(int i=0;i<=a;i++){
  
//     for(int j=0;j<=a-i;j++){
    
    
//     printf(" * ");
   
// }
// printf("\n");
// }
// return 0;
// }

#include<stdio.h>
int main()
{
int a;
printf("Enter the no of pattern = ");
scanf("%d",&a);
for(int i=0;i<=a;i++){
  
    for(int j=0;j<=i;j++){
    
   
    printf("  %d",j);
   
  
}
printf("\n");
}
return 0;
}