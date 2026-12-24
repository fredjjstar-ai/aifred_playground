#include <stdio.h>


float fn (float x0, float x1, float w0, float w1, float b) { return (((x0*w0) + (x1*w1)) + b);}

int neuron (float x0, float x1, float w0, float w1, float b) { return (fn(x0, x1, w0, w1, b) > 0);}







int main(void) {

/* test test */
	for (float bias=-2.5; bias<=1; bias += 0.5) {printf("%6.2f  %d", bias,  neuron(1,0,1,1, bias));printf("\n");}
	printf("\n");

/*   Another test  */
	printf("Another test\n");
       for (float bias=-2.5; bias<=1; bias += 0.5) {printf("%6.2f  %d", bias,  neuron(1,1,1,1, bias));printf("\n");}
	
	printf("\n");

	
	printf("Now run a complete pair of inputs through a neuron (x0, x1, 1, 1, -0.5): NeuronA  \n");

        for (int x0=0; x0<2; x0++) {for (int x1=0; x1<2; x1++)  {printf("%d  %d  %d", x0, x1,  neuron(x0, x1,1,1, -0.5));printf("\n");}}

	printf("\n");



	printf("Now run a complete pair of inputs through a neuron (x0, x1, -1, -1, 1.5)  NeuronB\n");

        for (int x0=0; x0<2; x0++) {for (int x1=0; x1<2; x1++)  {printf("%d  %d  %d", x0, x1,  neuron(x0, x1,-1,-1, 1.5));printf("\n");}}


	printf("\n");
	printf("Now bring them together as inputs for NeuronC  \n");

	for (int x0=0; x0<2; x0++) {for (int x1=0; x1<2; x1++) {int a = neuron(x0, x1, 1, 1, -0.5); int b = neuron(x0, x1, -1, -1, 1.5); int c = neuron(a, b, 1, 1, -1.5); printf("%d %d  A=%d B=%d  C=%d  real XOR=%d\n", x0, x1, a, b, c, x0^x1);} }


	printf("\n");
	return 0;


}
