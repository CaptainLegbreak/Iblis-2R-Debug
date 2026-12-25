// iblis: lang:c
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef struct Object_1441B9950 Object_1441B9950;
typedef struct Object_1441BDE70 Object_1441BDE70;
typedef struct Object_1441BDE70_1 Object_1441BDE70_1;
typedef struct sub_00000001441B50D0_Map sub_00000001441B50D0_Map;
struct Object_1441BDE70_1
{
    Object_1441BDE70* p00;                  // 0x00
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
    char _unk0x10[0x8];
    sub_00000001441B50D0_Map* p18;          // 0x18
    sub_00000001441B50D0_Map*** p20;        // 0x20
    char _unk0x28[0x8];
    int** p30;                              // 0x30
};
struct Object_1441BDE70
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x8];
    int an14[1];                            // 0x14
};
struct sub_00000001441B50D0_Map
{
    int n00;                                // 0x00
};
struct Object_1441B9950
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x2B];
    int n34;                                // 0x34
};

int sub_00000001441B50D0(sub_00000001441B50D0_Map*, void*);   // 0x00000001441B50D0
int sub_00000001441B5820(sub_00000001441B50D0_Map*, float**, int, int, void*, int);   // 0x00000001441B5820
void* sub_00000001441B9950(void*, Object_1441B9950*, int);   // 0x00000001441B9950

// 0x00000001441BDE70
int sub_00000001441BDE70(void* pArg1, Object_1441B9950* pArg2, Object_1441BDE70_1* pArg3, void* pArg4, int* pArg5, int nArg6)
{
    sub_00000001441B50D0_Map* pLocal1;
    int nLocal2;
    int nLocal3;
    int** pLocal4;
    int nLocal5;
    int nLocal6;
    int nLocal7;
    Object_1441BDE70* pLocal8;
    int nLocal9;
    int nLocal10;
    int nLocal11;
    int nLocal12;
    int nLocal13;
    int nLocal14;
    int nLocal15;
    Object_1441BDE70_1* pLocal16 = pArg3;
    pLocal8 = pLocal16->p00;
    nLocal9 = pLocal8->n08;
    nLocal11 = pLocal16->p18->n00;
    nLocal7 = pArg2->n34 * nArg6 >> 1;
    nLocal3 = pLocal8->n04 < nLocal7 ? pLocal8->n04 : nLocal7;
    nLocal6 = nLocal3 - pLocal8->n00;
    if (nLocal6 > 0)
    {
        nLocal10 = nLocal6 / nLocal9;
        nLocal2 = (nLocal10 + nLocal11 - 1) / nLocal11;
        pLocal4 = (int**)sub_00000001441B9950(pArg1, pArg2, (int)((long long)nLocal2 << 3));
        if (!pLocal4)
            return -1;
        nLocal15 = 0;
        for (; nLocal15 < nArg6; ++nLocal15)
        {
            if (pArg5[nLocal15] != 0)
                break;
        }
        if (nLocal15 == nArg6)
            return 0;
        nLocal13 = 0;
        for (; nLocal13 < pLocal16->n0C; ++nLocal13)
        {
            nLocal15 = 0;
            nLocal14 = 0;
            for (; nLocal15 < nLocal10; ++nLocal14)
            {
                if (nLocal13 == 0)
                {
                    nLocal5 = sub_00000001441B50D0(pLocal16->p18, &pArg2->n08);
                    if (nLocal5 == -1)
                        goto Label36;
                    pLocal4[nLocal14] = pLocal16->p30[nLocal5];
                    if (!pLocal4[nLocal14])
                        goto Label36;
                }
                nLocal12 = 0;
                for (; nLocal12 < nLocal11 && nLocal15 < nLocal10; ++nLocal12, ++nLocal15)
                {
                    if (pLocal8->an14[pLocal4[nLocal14][nLocal12]] & 1 << nLocal13)
                    {
                        pLocal1 = pLocal16->p20[pLocal4[nLocal14][nLocal12]][nLocal13];
                        if (pLocal1 && sub_00000001441B5820(pLocal1, (float**)pArg4, nLocal15 * nLocal9 + pLocal8->n00, nArg6, &pArg2->n08, nLocal9) == -1)
                            goto Label36;
                    }
                }
            }
        }
    }
Label36:
    return 0;
}
