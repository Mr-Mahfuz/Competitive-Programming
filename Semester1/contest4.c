#include <stdio.h>

int main() 
{
    int T;
    scanf("%d", &T);

    for (int CN=1; CN<=T; CN++) 
    {
        double r;
        scanf("%lf", &r);
        double side=2.0*r;
        double asq=side*side;
        double pi=2.0*(double)acos(0.0);
        double circle_area=pi*r*r;
        double shaded_area=asq-circle_area;
        printf("Case %d: %.2lf\n", CN, shaded_area);
    }

    return 0;
}
