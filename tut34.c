#include <stdio.h>
void printstr(char str[])
{
    int i = 0;
    while(str[i]!='\0')
    {
       printf("%c",str[i]);
       i++;
    }
    printf("\n");
}
int main()
{
//   char str[] = {'k','h','u','s','h','i','\0'};
    // char str[]="khushi"  ;
    char str[34];
   fgets(str, sizeof(str), stdin);
   printf("using custom function printstr\n");

   printstr(str);
printf(" using printf %s\n", str);
printf("using puts: \n");
  return 0;
}