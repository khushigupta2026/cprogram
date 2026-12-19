#include <stdio.h>
int main ()
{
   char string[] = "<h1> this is heading </h1>";
   parser(string);

 return 0;
 
}
/*
input:
<h1> this is heading </h1>
ouyput:
this is heading
input:
<span> this is heading2</span>
output:
this is heading2
*/


