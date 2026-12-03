#include <stdio.h>
int main()
{
    int unit;
    float bill;

    scanf("%d", &unit);
    
    if( unit <=100)
    {
        bill = unit*2 + 100;
       

    }
    else if(unit > 100 && unit <= 300)
   {
     bill = 100*2 + (unit-100)*3 + 100;
   
   }
   else if(unit > 300 && unit <= 600)
   {
     bill = 100*2 + (200)*3 + (unit-300)*5 + 100;
    
   }
    else
    {
        bill = 100*2+ (200)*3 + (300)*5 + (unit-600)*8 +100;
    }
    
    printf("Bill is %.2f ", bill);
    return 0;


}