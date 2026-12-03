#include <stdio.h>
#include<stdlib.h>
int main()
{
    // pointers in c 

    int x=10;

    int *p;   // pointer variable 
    
    p = &x;

    printf("value of x = %d\n", x);
    printf("Address of x variable is = %p\n",&x);
    printf("Address of x that contains p =%p\n",p);
printf("value of *P is =%d", *p);
return 0;

}
