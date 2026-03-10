// FACTERIYAL NINNAY

#include <stdio.h>

int main()
{
    int a, num, fact = 1;
    printf("Enter what number facteriyal you can need : ");
    scanf("%d", &num);
    printf("fact : ");
    for (a = 1; a <= num; a++)
    {
        printf("%d *", a);
        fact = fact * a;
    }
    printf("\n");
    printf("%d! facteriyal= %d", num, fact);
    return 0;
}
