#include <stdio.h>

int main()
{
    FILE *fp1,*fp2;
    char ch;

    fp1 = fopen("C:\\Users\\chhabra\\Desktop\\hello.txt", "w");
    fp2 = fopen("C:\\Users\\chhabra\\Desktop\\copy.txt", "r");
    while((ch=fgetc(fp1))!=EOF){
        fputc(ch,fp2);
    }
    fclose(fp1);
    fclose(fp2);
    printf("File copied successfuly");
    return 0;
}