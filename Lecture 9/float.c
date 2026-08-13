#include <stdio.h>
int main() {
    float var1 = 3.149385853;
    double var2  = 3.1492894829;
    long double var3 = 3.1492944809284;

    printf("%d\n", sizeof(float));
    printf("%d\n", sizeof(double));
    printf("%d\n", sizeof(long double));

    printf("%.2f\n", var1);
    printf("%.5f\n", var2);
    printf("%.7Lf\n", var3);
}