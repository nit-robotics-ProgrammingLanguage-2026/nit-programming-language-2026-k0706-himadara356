#include <stdio.h>
#include <math.h>

double rad_to_deg(double);
int main(void)
{
     double x,rad,d;
    scanf("%lf", &x);
    if (x < 0)
    {
        printf("NG");
        return 0;
    }
    rad=atan(x);
    d=rad_to_deg(rad);
    
    printf("%.2lf", d);
    return 0;
}
   double rad_to_deg(double rad)
{
    return rad*180/M_PI;
}
