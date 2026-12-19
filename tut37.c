#include <stdio.h>
#include <string.h>
struct  student
{
    int id;
    int marks;
    char fav_char;
    char name[34];

};

int main()
{
    struct student harry,ravi ,shubham;
    harry.id =1;
    ravi.id =2;
    shubham.id =3;
     harry.marks = 678;
      ravi.marks = 496;
    shubham.marks = 466;
      harry.fav_char= 'p';
      ravi.fav_char= 'p';
    shubham.fav_char = 'p';
    strcpy(harry.name, "harry potter student of the year");
    printf("Harry got %d marks\n",harry.marks);
     printf("Harry's name is: %s\n",harry.name);
    return 0;
}