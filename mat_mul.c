#include <stdio.h>

typedef struct {
    int rows, cols;
    float *data;
} Mat;

/* dst = a times b */
void mat_mul(Mat dst, Mat a, Mat b) {
    for (int i = 0; i < a.rows; i++) {
        for (int j = 0; j < b.cols; j++) {
            float z = 0;
            for (int k = 0; k < a.cols; k++) {
                z += a.data[i*a.cols + k] * b.data[k*b.cols + j];
            }
            dst.data[i*dst.cols + j] = z;
        }
    }
}

/* turn totals into 1 or 0, and add a last column of 1s for the bias */
void mat_on_off(Mat dst, Mat z) {
    for (int i = 0; i < z.rows; i++) {
        for (int j = 0; j < z.cols; j++) {
            dst.data[i*dst.cols + j] = z.data[i*z.cols + j] > 0;
        }
        dst.data[i*dst.cols + z.cols] = 1;
    }
}

void mat_print(Mat m) {
    for (int i = 0; i < m.rows; i++) {
        for (int j = 0; j < m.cols; j++) {
            printf("%6.2f ", m.data[i*m.cols + j]);
        }
        printf("\n");
    }
    printf("\n");
}

int main(void) {
    /* layer 1: neurons A and B */
    float x[] = {0,0,1,  0,1,1,  1,0,1,  1,1,1};
    float w[] = {1,-1,  1,-1,  -0.5,1.5};
    float out[8];

    Mat X = {4, 3, x};
    Mat W = {3, 2, w};
    Mat Z = {4, 2, out};

    mat_mul(Z, X, W);
    printf("Z: totals for A and B\n");
    mat_print(Z);

    /* layer 2: neuron C */
    float a1[12];
    float w1[] = {1, 1, -1.5};
    float out1[4];

    Mat A1 = {4, 3, a1};
    Mat W1 = {3, 1, w1};
    Mat Z1 = {4, 1, out1};

    mat_on_off(A1, Z);
    printf("A1: answers from A and B, plus the 1s\n");
    mat_print(A1);

    mat_mul(Z1, A1, W1);
    printf("Z1: totals for C\n");
    mat_print(Z1);

    return 0;
}
