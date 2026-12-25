// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432013A0;
struct Object_143201400;
struct Object_143204BB0;
struct Object_143204BB0_1;
struct Object_143204BB0_1
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0xF];
};
struct Object_143204BB0
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0xF];
};
struct Object_143201400
{
    char _unk0x00[0x8];
    unsigned int n08;                       // 0x08
};

int sub_0000000143201310(void*, unsigned int);   // 0x0000000143201310
int sub_00000001432013A0(Object_1432013A0*, int);   // 0x00000001432013A0
int sub_0000000143201400(Object_143201400*, void*, int);   // 0x0000000143201400
short sub_0000000143201D90(void*, void*);   // 0x0000000143201D90

// 0x0000000143204BB0
int sub_0000000143204BB0(void* pArg1, Object_143201400* pArg2, int nArg3, int* pArg4, int* pArg5)
{
    pArg1 = pArg1;
    int nLocal1 = sub_0000000143201310(pArg2, nArg3);
    if (nLocal1 != 0)
        return nLocal1;
    Object_143204BB0 tLocal2;
    nLocal1 = sub_0000000143201400(pArg2, &tLocal2, 16);
    if (nLocal1 != 0)
        return nLocal1;
    if (tLocal2.an00[0] >= 128 || tLocal2.an00[4] >= 128 || tLocal2.an00[8] >= 128 || tLocal2.an00[12] >= 128)
        return 2;
    *pArg5 = tLocal2.an00[0] << 24 | tLocal2.an00[1] << 16 | tLocal2.an00[2] << 8 | tLocal2.an00[3];
    int nLocal3 = tLocal2.an00[4] << 24 | tLocal2.an00[5] << 16 | tLocal2.an00[6] << 8 | tLocal2.an00[7];
    int nLocal4 = tLocal2.an00[8] << 24 | tLocal2.an00[9] << 16 | tLocal2.an00[10] << 8 | tLocal2.an00[11];
    int nLocal5 = tLocal2.an00[12] << 24 | tLocal2.an00[13] << 16 | tLocal2.an00[14] << 8 | tLocal2.an00[15];
    if (nLocal3 == 0)
        return 2;
    if (*pArg5 < nLocal3)
    {
        if (*pArg5 > nLocal3 - nLocal4)
            return 2;
    }
    else if (nLocal3 > *pArg5 - nLocal5)
        return 2;
    if (0x7FFFFFFF - nLocal4 < *pArg5 || 0x7FFFFFFF - nLocal5 < nLocal3 || 0x7FFFFFFF - (*pArg5 + nLocal4) < nArg3 || 0x7FFFFFFF - (nLocal3 + nLocal5) < nArg3 || nArg3 + *pArg5 + nLocal4 > pArg2->n08 || nArg3 + nLocal3 + nLocal5 > pArg2->n08)
        return 2;
    *pArg5 += nArg3;
    nLocal3 += nArg3;
    nLocal1 = sub_0000000143201310(pArg2, nLocal3);
    if (nLocal1 != 0)
        return nLocal1;
    Object_143204BB0_1 tLocal6;
    tLocal6.an00[15] = (unsigned char)(tLocal2.an00[15] + 1);
    nLocal1 = sub_0000000143201400(pArg2, &tLocal6, 16);
    if (nLocal1 != 0)
        return nLocal1;
    int nLocal7 = 1;
    int nLocal8 = 1;
    for (int nLocal9 = 0; nLocal9 < 16; ++nLocal9)
    {
        if (tLocal6.an00[nLocal9])
            nLocal7 = 0;
        if (tLocal6.an00[nLocal9] != tLocal2.an00[nLocal9])
            nLocal8 = 0;
    }
    if (nLocal7 == 0 && nLocal8 == 0)
        return 2;
    nLocal1 = sub_00000001432013A0((Object_1432013A0*)pArg2, 8);
    int nLocal10 = sub_0000000143201D90(pArg2, &nLocal1);
    if (nLocal1 != 0)
        return nLocal1;
    if (nLocal10 < 0)
        return 2;
    nLocal1 = sub_0000000143201310(pArg2, nLocal3 + nLocal10);
    if (nLocal1 != 0)
        return nLocal1;
    *pArg4 = nLocal3 + nLocal10;
    return 0;
}
