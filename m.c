/* #include <stdio.h>
void fun(int,int);
int main()
{
    int x=5,y=7;
    fun(x,y);
    printf("\nInside main(calling function)\n");
    printf("x=%d y=%d\t",x,y);
    return 0;
}  
void fun(int x,int y)
{
    x=7,y=5;
    printf("\nInside fun(called function)\n");
    printf("x=%d y=%d",x,y);
   
} */
 //Call by reference[]
// #include <stdio.h>
// void fun(int * ,int *);
// int main()
// {
//     int x=5,y=7;
//     fun(&x,&y);
//     printf("\nInside main(calling function)\n");
//     printf("x=%d y=%d\t",x,y);
//     return 0;
// }  
// void fun(int *x,int *y)
// {
//     *x=7,*y=5;
//     printf("\nInside fun(called function)\n");
//     printf("x=%d y=%d",*x,*y);
   
// }
// #include <stdio.h>
// int main()
// {
//     int a=25,b;
//     int * ptr,*ptr1;
//     ptr=&a;
//     ptr1=&b;
//     b=36;
//     printf("%d%d","ptr,*ptr1")
// }
// #include <stdio.h>
// int main()
// {
//     int a=5;
//     int *pa;
//     int **ppa;
//     pa=&a;
//     ppa=&pa;
//     printf("Address of a = %p\n",&a);
//     printf("Value of pa(address of a)= %p\n",pa);
//     printf("Value of *pa(value of a)= %d\n",*pa);
//     printf("Address of pa= %p\n",&pa);
//     return 0;
// }
// #include <stdio.h>
// int main(){
//     int arr[5]={1,2,3,4,5};
//     int *ptr=arr;

//     printf("%p\n",ptr);
//     return 0;
// }
// #include <stdio.h>
// void foo(int(*arr)[5]){
//     printf("%lu",sizeof(*arr));
// }
// int main(){
//     int arr[5];
//     foo(&arr);
//     return 0;
// }
// #include <stdio.h>
// int main() {
//     int arr[5]={1,2,3,4,5};
//     int*p1;
//     int(*p2)[5];
//     p1=arr;
//     p2=&arr;
//      printf("p1=%p\n",p1);
//      printf("*p2=%p\n\n",*p2);
//     p1++;
//     p2++;
//     printf("p1=%p\n",p1);
//      printf("*p2=%p",p2);
//     return 0; 
// }
// #include <stdio.h>
// typedef struct {
//     char brand[30];
//     char model[30];
//     int year;
// } Car;
// int main(){
//     Car car1={"Bmw","X5",1999};
//     Car car2={"Ford","Mustang",1969};
//     Car car3={"Toyota","Corolla",2011};
//     printf("%s %s %d\n",car1.brand,car2.)
// }
// #include <stdio.h>
// struct Employee {
//     int id;
//     float salary;
// };
// void increaseSalary(struct Employee *e){
//     e->salary +=10000;
// }
// int main(){
//     struct Employee e1={101,20000};
//     increaseSalary(&e1);
//     printf("Updated Salary=%.2f",e1.salary);
//     return 0
// #include <stdio.h>
// int main(){
//     FILE *p1;
//     char ch;
//     p1=fopen("C:\\Users\\chhabra\\Desktop\\hello.txt","r");
//     while((ch=fgetc(p1))!=EOF)
//     {
//         printf("%c",ch);
//     }
//     fclose(p1);
//     return 0;
// }
#include <stdio.h>

int main()
{
    FILE *fp;

    fp = fopen("C:\\Users\\chhabra\\Desktop\\abc1.txt", "w");

    if(fp == NULL)
    {
        printf("File cannot be opened");
        return 1;
    }

    fprintf(fp, "Hello Mr You!\n");
    fprintf(fp, "I am Fine!\n");
    fprintf(fp, "What about You!\n");

    fclose(fp);

    printf("Data written successfully");

    return 0;
}