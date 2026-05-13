/* #include <stdio.h>


int main(){

    int n;
    int i=1;
    int sum=0;
    printf("Enter n:\n");
    scanf("%d", &n);
    while(i<=n){
       sum+=i;
       i++;
    }
    printf("%d", sum);
    return 0;
} */


/* int main()
{
    int n,count=0;
    printf("Enter Number: ");
    scanf("%d",&n);
    while(n!=0)
    {
        count++;
        n=n/10;
    }
    printf("Digits=%d",count);
    return 0;
} */
// #include <stdio.h>
// int sum(int n);
// int main()
// {
//     int number,result;
//     printf("Enter a positive integer:");
//     scanf("%d",&number);
//     result = sum(number);
//     printf("sum=%d",result);
//     return 0;
// }
// int sum(int n)
// {
//     if (n==0)
//         return 0;
//     else
//         return n + sum(n-1);    
// }

// #include <stdio.h>
// int fun()
// {
//   static int num = 16;
//   return num--;
// }
// int main()
//   {
//   for(fun();fun(); fun())
//     printf("%d", fun());
//   return 0;
// }
// #include <stdio.h>
// int main()
// {
//     static int i=5;
//     if(--i){
//         main();
//         printf("%d",i);
//     }
//     return 0;
// }
s