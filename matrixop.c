#include"matrixop.h"
#include<stdio.h>
void MTranspose(float* matrixA, float* result)
{
    int i, j;
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            result[j * 3 + i] = matrixA[i * 3 + j];
        }
    }
}
void MAdd(float* matrixA, float* matrixB, float* result)
{
    int i = 0;
    for (i = 0; i < 9; i++) {
        result[i] = matrixA[i] + matrixB[i];
    }
}
void MElementWiseMultiply(float* matrixA, float* matrixB, float* result){
    int i;
    for(i=0;i<9;i++){
        result[i] = matrixA[i] * matrixB[i];
    }
}

