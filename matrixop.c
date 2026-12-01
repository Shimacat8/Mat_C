#include"matrixop.h"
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
    result[1] = -(matrixA[3] * matrixA[8] - matrixA[5] * matrixA[6]);
    result[2] = matrixA[3] * matrixA[7] - matrixA[4] * matrixA[6];
    result[3] = -(matrixA[1] * matrixA[8] - matrixA[2] * matrixA[7]);
    result[4] = matrixA[0] * matrixA[8] - matrixA[2] * matrixA[6];
    result[5] = -(matrixA[0] * matrixA[7] - matrixA[1] * matrixA[6]);
    result[6] = matrixA[1] * matrixA[5] - matrixA[2] * matrixA[4];
    result[7] = -(matrixA[0] * matrixA[5] - matrixA[2] * matrixA[3]);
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