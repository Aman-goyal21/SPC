#include <stdio.h>
int main()
{
     int x;
     int sum=0;
     scanf("%d",&x);
     while (x>0)
    
    {
        int rem=x%10;
        sum=rem+10*sum;
        x=x/10;
        }
    printf("%d",sum);
    return 0;

}
