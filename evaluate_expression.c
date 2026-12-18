#include<stdio.h>
int main()
{
    int x = 6, y;
    y = ++x * 3;
    printf("\nFirst expression ++x\n");
    printf("x = %d",x);
    printf("\ny = %d",y);

    int x2 = 6, y2;
    y2 = --x2 * 3;
    printf("\nFirst expression --x\n");
    printf("x = %d",x2);
    printf("\ny = %d",y2);

    int x3 = 6, y3;
    y3 = x3++ * 3;
    printf("\nFirst expression x++\n");
    printf("x = %d",x3);
    printf("\ny = %d",y3);

    int x4 = 6, y4;
    y4 = x4-- * 3;
    printf("\nFirst expression x--\n");
    printf("x = %d",x4);
    printf("\ny = %d",y4);

    int x5 = 6;
    x5+=10;
    printf("\nAssignment operators x+=10\n");
    printf("%d",x5);

    int x6 = 5, y6 = 3, z;
    z = x6 > y6;
    printf("\nComparison operators >,<,=\n");
    printf("%d",z);

    int x7 = 5, y7 = 3, z2 = 4, p;
    p = x7 > y7 && z2 >= y7;
    printf("\nLogical operators AND\'&&\' OR\'||\'\n NOT\'!=\'\n");
    printf("%d",p);
    return 0;
}
