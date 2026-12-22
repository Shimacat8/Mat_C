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
void MMultiply(float* matrixA, float* matrixB, float* result)
{
    int i, j, k;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            result[i * 3 + j] = 0;
            for (k = 0; k < 3; k++)
            {
                result[i * 3 + j] += matrixA[i * 3 + k] * matrixB[k * 3 + j];
            }
        }
    }
}

void MElementWiseMultiply(float* matrixA, float* matrixB, float* result){
    int i;
    for(i=0;i<9;i++){
        result[i] = matrixA[i] * matrixB[i];
    }
}

void MDet2x2(float* matrixA, float* result)
{
    *result = matrixA[0] * matrixA[3] - matrixA[1] * matrixA[2];
}

void MDet3x3(float* matrixA, float* result)
{
    *result = matrixA[0] * (matrixA[4] * matrixA[8] - matrixA[5] * matrixA[7]) -
              matrixA[1] * (matrixA[3] * matrixA[8] - matrixA[5] * matrixA[6]) +
              matrixA[2] * (matrixA[3] * matrixA[7] - matrixA[4] * matrixA[6]);
}

void MAdjoint3x3(float* matrixA, float* result)
{
    result[0] = matrixA[4] * matrixA[8] - matrixA[5] * matrixA[7];
    result[1] = -(matrixA[1] * matrixA[8] - matrixA[2] * matrixA[7]);
    result[2] = matrixA[1] * matrixA[5] - matrixA[2] * matrixA[4];
    result[3] = -(matrixA[3] * matrixA[8] - matrixA[5] * matrixA[6]);
    result[4] = matrixA[0] * matrixA[8] - matrixA[2] * matrixA[6];
    result[5] = -(matrixA[0] * matrixA[5] - matrixA[2] * matrixA[3]);
    result[6] = matrixA[3] * matrixA[7] - matrixA[4] * matrixA[6];
    result[7] = -(matrixA[0] * matrixA[7] - matrixA[1] * matrixA[6]);
    result[8] = matrixA[0] * matrixA[4] - matrixA[1] * matrixA[3];
}

void MInverse3x3(float* matrixA, float* result)
{
    float det;
    MDet3x3(matrixA, &det);
    int i;
    if (det == 0)
    {
        return;
    }
    else
    {
        float adj[9];
        MAdjoint3x3(matrixA, adj);
        for (i = 0; i < 9; i++)
        {
            result[i] = adj[i] / det;
        }
    }
}


void MPseudoInverse3x3(float* matrixA, float* result)
{
    /* A+ = (A^T A)^-1 A^T */
    float At[9];
    float AtA[9];
    float AtAinv[9] = { 0 };
    MTranspose(matrixA, At);
    MMultiply(At, matrixA, AtA);
    MInverse3x3(AtA, AtAinv);
    MMultiply(AtAinv, At, result);
}
