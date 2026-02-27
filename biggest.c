#include <stdio.h>
void main()
{
 int a=2000,b=20,c=150;
 if (a>b)
   if(a>c)
      printf("%d is the biggest",a);
    else
      printf("%d is the biggest",c);
  else if(b>c)
      printf("%d is the biggest",b);
  else
      printf("%d is the biggest",c);
}

