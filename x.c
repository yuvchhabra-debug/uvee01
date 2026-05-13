/* #include <stdio.h>
int main()
{
    //declaration with definition
    int defined_var;

    printf("Defined_var:%d\n",defined_var);
    defined_var=12;
    int ini_var=25;
    printf("Value of defined_var after assignment:%d\n",defined_var);
    printf("Value of ini_var: %d",ini_var);
    return 0;
} */
/*  #include <stdio.h>

int x = 20;
void function1() {printf("Function 1: %d \n",x);}
void function2() {printf("Function 2: %d \n",x);} */

/* int main(){
   function1();
   function2();
   return 0;
} */
/* #include <stdio.h>
void function()
{
int x = 20;//local variable
static int y = 30; //static variable
x= x + 10;
y = y + 10;
printf("\tLocal: %d\n\tStatic: %d\n",x,y);
}
int main()
{
printf("First Call\n");
function();
printf("Second Call\n");
function();
printf("Third Call\n"); 
function();
return 0;
} */

/* #include <stdio.h>


int main()
{
    int n;
    int i=1;
    int sum=0;
    printf("Enter n:\n");
    scanf("%d,&n");
    while(i<=n){
       sum+=i;
       i++;
    }
    printf("%d",&sum);
    return 0;
} */