#include <stdio.h>

/*typedef struct {
    int rows, cols;
    float *data;
} Mat;
*/

float x[] = {3,6,9};
float w[] = {4,7,8};
/* float m[] = {4,7,8}; */


int main(void) {
        float z = 0;
	for (int k=0; k<3; k++) {
		float p=0.0;

		p += (x[k] * w[k]);
		z +=p;

		printf("%f", p);
		
		if (k < 2) { printf(" + "); }
	}

		printf(" = %6.2f\n", z);



	return 0;
}




