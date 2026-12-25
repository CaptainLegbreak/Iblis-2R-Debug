// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_00000001439C4E60(float*, float*, float*);   // 0x00000001439C4E60
float sub_00000001439C4FB0(void*, void*);   // 0x00000001439C4FB0
void sub_00000001439C5040(float*, float*);   // 0x00000001439C5040

// 0x00000001439C5110
void sub_00000001439C5110(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    float aLocal1[4];
    aLocal1[0] = ((float*)pArg1)[0] - ((float*)pArg2)[0];
    aLocal1[1] = ((float*)pArg1)[1] - ((float*)pArg2)[1];
    aLocal1[2] = ((float*)pArg1)[2] - ((float*)pArg2)[2];
    float aLocal2[4];
    sub_00000001439C5040((float*)aLocal1, (float*)aLocal2);
    float aLocal3[4];
    sub_00000001439C5040((float*)pArg3, (float*)aLocal3);
    sub_00000001439C4E60((float*)aLocal3, (float*)aLocal2, (float*)aLocal1);
    float aLocal4[4];
    sub_00000001439C5040((float*)aLocal1, (float*)aLocal4);
    sub_00000001439C4E60((float*)aLocal2, (float*)aLocal4, (float*)aLocal1);
    sub_00000001439C5040((float*)aLocal1, (float*)aLocal3);
    ((float*)pArg4)[0] = aLocal4[0];
    ((float*)pArg4)[1] = aLocal3[0];
    ((float*)pArg4)[2] = aLocal2[0];
    ((float*)pArg4)[3] = 0.0f;
    ((float*)pArg4)[4] = aLocal4[1];
    ((float*)pArg4)[5] = aLocal3[1];
    ((float*)pArg4)[6] = aLocal2[1];
    ((float*)pArg4)[7] = 0.0f;
    ((float*)pArg4)[8] = aLocal4[2];
    ((float*)pArg4)[9] = aLocal3[2];
    ((float*)pArg4)[10] = aLocal2[2];
    ((float*)pArg4)[11] = 0.0f;
    ((float*)pArg4)[12] = -sub_00000001439C4FB0(aLocal4, pArg1);
    ((float*)pArg4)[13] = -sub_00000001439C4FB0(aLocal3, pArg1);
    ((float*)pArg4)[14] = -sub_00000001439C4FB0(aLocal2, pArg1);
    ((float*)pArg4)[15] = 1.0f;
}
