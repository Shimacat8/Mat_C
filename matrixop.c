#include"matrixop.h"
void MElementWiseMultiply(float* matrixA, float* matrixB, float* result){
    int i;
    for(i=0;i<9;i++){
        result[i] = matrixA[i] * matrixB[i];
    }
}
