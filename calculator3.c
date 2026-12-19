#include<stdio.h>
int main(void)
{
    float num1,num2,sum,diff,product,quotient;
    int choice;
    printf("ENTER FIRST NUMBER: ");
    //scanf("%f",&num1);
    if(scanf("%f",&num1)!=1)
    {
        printf("Error: Invalid input!!!");
        return 1;
    }
    printf("ENTER SECOND NUMBER: ");
    //scanf("%f",&num2);
    if(scanf("%f",&num2)!=1)
    {
        printf("Error: Invalid input!!!");
        return 1;
    }

    printf("\nAVAILABLE OPERATORS: ");
    printf("\n1-ADD\n2-SUBTRACT\n3-MULTIPLY\n4-DIVIDE");
    printf("\nENTER YOUR CHOICE 1-4: ");
    scanf("%d",&choice);

    switch(choice)
    {
        case 1:
            sum = num1 + num2;
            printf("%.1f + %.1f = %.1f", num1,num2,sum);
            break;
        case 2:
            diff = num1 - num2;
            printf("%.1f - %.1f = %.1f", num1,num2,diff);
            break;
        case 3:
            product = num1 * num2;
            printf("%.1f * %.1f = %.1f", num1,num2,product);
            break;
        case 4:
            quotient = num1 / num2;
            printf("%.1f / %.1f = %.1f", num1,num2,quotient);
            break;
        default:
            printf("Invalid input!!!\nEnter values from 1-4");

    }
    return 0;
}


