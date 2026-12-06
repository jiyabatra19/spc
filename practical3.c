 #include <stdio.h>   
#define PI 3.14159   
int main()
{
    float radius, area;
    radius = 3;
    area = PI * radius * radius;
    printf("Circle 1\n");
    printf("Radius = %.1f\t", radius);
    printf("Area   = %.2f\n\n", area);
    radius = 7;
    area = PI * radius * radius;
    printf("Circle 2\n");
    printf("Radius = %.1f\t", radius);
    printf("Area   = %.2f\n", area);
     return 0;
}