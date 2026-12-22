#include <stdio.h>

float zb(float x0, float x1, float w0, float w1, float b) { return x0*w0 + x1*w1 + b; }

float zf(float x0, float x1, float w0, float w1) { return x0*w0 + x1*w1; }

int main(void){
for (int a=0; a<2; a++) for (int b=0; b<2; b++) printf("%d ^ %d = %d\n", a, b, a^b);

printf("\n");

printf("%g\n", zf(0, 0, 5, 3));


printf("\n");
printf("%g\n", zf(0, 0, 1000, -999));

printf("\n");

printf("%g\n", zb(0, 0, 5, 3, 1.5));

printf("\n");

printf("%g\n", zb(0, 0, 5, 3, -0.5));


return 0;
}
