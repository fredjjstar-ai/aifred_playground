#include <stdio.h>

typedef struct mytable {
        int col, row;
        float *p;
} mytable;

int main(void) {
        float f1[] = {3,6,9,1,4,9};
        float f2[] = {4,0,7,2,8,5};
        mytable m1 = {3, 2, f1};
        mytable m2 = {2, 3, f2};

        for (int i=0; i<m1.row; i++) {
                printf("The value of i is: %d\n ", i); for (int j=0; j<m2.col; j++) {
                        float bill =0; for (int k=0; k<m1.col; k++) {
                                bill += (m1.p[i*m1.col + k] * m2.p[k*m2.col + j]);printf("%f ", bill);} printf("\n");
                }
        }
        return 0;
}
