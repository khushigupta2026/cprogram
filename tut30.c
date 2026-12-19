// Take input from user and ask user to choose 0 for  traingular star pattern and 1 for triangular star pattern
// then print the pattern accordingly
// *
// **
// ***
// **** -> Triangular star pattern
// *****
// ****
// ***
// **
// * ->  reversed Triangular star pattern
#include <stdio.h>
int main()  
{
  int num;
  printf("Enter the number\n");
  scanf("%d",&num);
  if(num==0)
  {
    printf("*\n**\n***\n****\n");

  }
  else if("num==1")
  {
    printf("*****\n****\n***\n**\n*");
  }
  else{
    printf("Wrong input");
  }

    return 0;
}



