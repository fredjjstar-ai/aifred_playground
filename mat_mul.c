#include <stdio.h>

typedef struct {
    int rows, cols;
    float *data;
} Mat;

void mat_mul(Mat dst, Mat a, Mat b) {
    for (int i = 0; i < a.rows; i++) {
        for (int j = 0; j < b.cols; j++) {
            float z = 0;
            for (int k = 0; k < a.cols; k++) {
                z += a.data[i*a.cols + k] * b.data[k*b.cols + j];
            }
            dst.data[i*dst.cols + j] = z;   /* save the data in the dst Mat struct */  
        }
    }
}


void mat_print(Mat m) {
	for (int i = 0; i < m.rows; i++) {
		printf("The value of i is: %d\n", i); for (int j=0; j<m.cols; j++) {
			printf("%6.2f ", m.data[i*m.cols + j]); } 
		printf("\n");
	}
}

int main(void) {
    float x[] = {3,6,9, 10,11,12};
    float w[] = {4,7,8,5,1,6};
    float out[4];

    Mat X = {2, 3, x};
    Mat W = {3, 2, w};
    Mat Z = {2, 2, out};

    mat_mul(Z, X, W);
    mat_print(Z);
    return 0;
}
