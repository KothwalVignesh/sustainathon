#include<stdio.h>
int main()
{
    double temp, humid,speed;
    scanf("%lf ",&temp);
    scanf("%lf ",&humid);
    scanf("%lf ",&speed);
    if (humid<0.0 || humid>100.0 || speed<0.0 || temp <= -20.0 || temp >= 60.0 || speed > 200.0)

    {
        printf("INVALID INPUT");
        
    }
    else  if (temp>=35.0 && humid<=30.0 && speed>=20.0)
        {
    printf("HIGH");
        
        }
       else if(temp>=30.0 && humid<=40.0 )
       {
           printf("MODERATE");
           
       }
    else 
       {
           printf("LOW");
       }
    return 0 ;
}
