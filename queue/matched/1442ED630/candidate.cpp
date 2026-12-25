// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442EDF10;
struct Object_1442EDF10_1;
struct Object_1442ED630;
struct Object_1442ED630_1;
struct Object_1442ED630_2;
struct Object_1442ED630_3;
struct Object_1442ED630_4;
struct Object_1442ED630_5;
struct Object_1442ED630_6;
struct Object_1442ED630_7;
struct Object_1442ED630_8;
struct Object_1442ED630_9;
struct Object_1442ED630
{
    Object_1442ED630() = default; Object_1442ED630(int);
    short n00;                          // 0x00
    short n02;                          // 0x02
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_1442ED630_1
{
    void* p00;                          // 0x00
};
struct Object_1442ED630_2
{
    char _unk0x00[0x48];
    Object_1442ED630_1* p48;            // 0x48
    int n50;                            // 0x50
    int n54;                            // 0x54
};
struct Object_1442ED630_3
{
    char _unk0x00[0x1080];
    unsigned char n1080;                // 0x1080
    char _unk0x1081[0xDEF];
    int n1E70;                          // 0x1E70
    char _unk0x1E74[0x24];
    void* p1E98;                        // 0x1E98
};
struct Object_1442ED630_4
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
};
struct Object_1442ED630_5
{
    short n00;                          // 0x00
    short n02;                          // 0x02
};
struct Object_1442ED630_6
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x18];
    void* p30;                          // 0x30
};
struct Object_1442ED630_7
{
    char _unk0x00[0xFE0];
    unsigned char nFE0;                 // 0xFE0
};
struct Object_1442ED630_8
{
    int n00;                            // 0x00
};
struct Object_1442ED630_9
{
    int n00;                            // 0x00
};

int sub_00000001442EDF10(Object_1442EDF10*, Object_1442EDF10_1*, int**, int);   // 0x00000001442EDF10

// 0x00000001442ED630
int sub_00000001442ED630(Object_1442ED630_3* pArg1, Object_1442ED630_2* pArg2, Object_1442ED630_4* pArg3, Object_1442ED630_5* pArg4, void* pArg5, int nArg6, Object_1442ED630_6* pArg7, void* pArg8, Object_1442ED630_8* pArg9, Object_1442ED630_9* pArg10)
{
    Object_1442ED630 tLocal1;
    tLocal1.n08 = 0x7FFFFFFF;
    void* pLocal2 = (char*)pArg2->p48->p00 + pArg2->n50;
    int nLocal3 = pArg1->n1E70;
    void* pLocal4 = pArg1->p1E98;
    Object_1442ED630_7* pLocal5 = (Object_1442ED630_7*)(&pArg1->n1080);
    void* pLocal6 = (char*)((char*)(&((char*)pLocal4)[pArg3->n20]) + pArg4->n00 * nLocal3) + (long long)pArg4->n02;
    tLocal1.n0C = 32;
    ((void (*)(void*, int, void*, int, int))pArg7->p30)((char*)((char*)pLocal6 - 1) - (long long)nLocal3, nLocal3, &pLocal5->nFE0, tLocal1.n0C, 18);
    void* pLocal7 = (char*)pLocal5 + tLocal1.n0C + 4065;
    pArg4->n00 = (short)(pArg4->n00 << 3);
    pArg4->n02 = (short)(pArg4->n02 << 3);
    tLocal1.n14 = *(int*)((char*)pArg4 + 0);
    tLocal1.n08 = ((int (*)(void*, int, void*, int, void*))pArg7->p08)(pLocal7, tLocal1.n0C, pLocal2, pArg2->n54, pArg10);
    pArg9->n00 = tLocal1.n08;
    tLocal1.n08 += sub_00000001442EDF10((Object_1442EDF10*)pArg4, (Object_1442EDF10_1*)pArg5, (int**)pArg8, nArg6);
    tLocal1.n00 = (short)(*(unsigned short*)((char*)&tLocal1 + 20));
    tLocal1.n02 = (short)((short)(*(unsigned short*)((char*)&tLocal1 + 22)) - 8 | 4);
    tLocal1.n04 = ((int (*)(void*, int, int, int, void*, int, void*))pArg7->p10)((char*)pLocal7 - 1, tLocal1.n0C, 4, 0, pLocal2, pArg2->n54, &tLocal1.n10);
    int nLocal8 = tLocal1.n04 + sub_00000001442EDF10((Object_1442EDF10*)(&tLocal1), (Object_1442EDF10_1*)pArg5, (int**)pArg8, nArg6);
    if (nLocal8 < tLocal1.n08)
    {
        *(int*)((char*)pArg4 + 0) = *(int*)((char*)&tLocal1 + 0);
        tLocal1.n08 = nLocal8;
        pArg9->n00 = tLocal1.n04;
        pArg10->n00 = tLocal1.n10;
    }
    tLocal1.n02 = (short)(tLocal1.n02 + 8);
    tLocal1.n04 = ((int (*)(void*, int, int, int, void*, int, void*))pArg7->p10)(pLocal7, tLocal1.n0C, 4, 0, pLocal2, pArg2->n54, &tLocal1.n10);
    int nLocal9 = tLocal1.n04 + sub_00000001442EDF10((Object_1442EDF10*)(&tLocal1), (Object_1442EDF10_1*)pArg5, (int**)pArg8, nArg6);
    if (nLocal9 < tLocal1.n08)
    {
        *(int*)((char*)pArg4 + 0) = *(int*)((char*)&tLocal1 + 0);
        tLocal1.n08 = nLocal9;
        pArg9->n00 = tLocal1.n04;
        pArg10->n00 = tLocal1.n10;
    }
    tLocal1.n02 = (short)(*(unsigned short*)((char*)&tLocal1 + 22));
    tLocal1.n00 = (short)((short)(*(unsigned short*)((char*)&tLocal1 + 20)) - 8 | 4);
    tLocal1.n04 = ((int (*)(void*, int, int, int, void*, int, void*))pArg7->p10)((char*)pLocal7 - (long long)tLocal1.n0C, tLocal1.n0C, 0, 4, pLocal2, pArg2->n54, &tLocal1.n10);
    int nLocal10 = tLocal1.n04 + sub_00000001442EDF10((Object_1442EDF10*)(&tLocal1), (Object_1442EDF10_1*)pArg5, (int**)pArg8, nArg6);
    if (nLocal10 < tLocal1.n08)
    {
        *(int*)((char*)pArg4 + 0) = *(int*)((char*)&tLocal1 + 0);
        tLocal1.n08 = nLocal10;
        pArg9->n00 = tLocal1.n04;
        pArg10->n00 = tLocal1.n10;
    }
    tLocal1.n00 = (short)(tLocal1.n00 + 8);
    tLocal1.n04 = ((int (*)(void*, int, int, int, void*, int, void*))pArg7->p10)(pLocal7, tLocal1.n0C, 0, 4, pLocal2, pArg2->n54, &tLocal1.n10);
    int nLocal11 = tLocal1.n04 + sub_00000001442EDF10((Object_1442EDF10*)(&tLocal1), (Object_1442EDF10_1*)pArg5, (int**)pArg8, nArg6);
    if (nLocal11 < tLocal1.n08)
    {
        *(int*)((char*)pArg4 + 0) = *(int*)((char*)&tLocal1 + 0);
        tLocal1.n08 = nLocal11;
        pArg9->n00 = tLocal1.n04;
        pArg10->n00 = tLocal1.n10;
    }
    int nLocal12 = (nLocal8 < nLocal9 ? 0 : 1) + (nLocal10 < nLocal11 ? 0 : 2);
    *(int*)((char*)&tLocal1 + 0) = tLocal1.n14;
    switch (nLocal12)
    {
    case 0:
        tLocal1.n02 = (short)(tLocal1.n02 - 8 | 4);
        tLocal1.n00 = (short)(tLocal1.n00 - 8 | 4);
        tLocal1.n04 = ((int (*)(void*, int, int, int, void*, int, void*))pArg7->p10)((char*)((char*)pLocal7 - 1) - (long long)tLocal1.n0C, tLocal1.n0C, 4, 4, pLocal2, pArg2->n54, &tLocal1.n10);
        break;
    case 1:
        tLocal1.n02 = (short)(tLocal1.n02 + 4);
        tLocal1.n00 = (short)(tLocal1.n00 - 8 | 4);
        tLocal1.n04 = ((int (*)(void*, int, int, int, void*, int, void*))pArg7->p10)((char*)pLocal7 - (long long)tLocal1.n0C, tLocal1.n0C, 4, 4, pLocal2, pArg2->n54, &tLocal1.n10);
        break;
    case 2:
        tLocal1.n02 = (short)(tLocal1.n02 - 8 | 4);
        tLocal1.n00 = (short)(tLocal1.n00 + 4);
        tLocal1.n04 = ((int (*)(void*, int, int, int, void*, int, void*))pArg7->p10)((char*)pLocal7 - 1, tLocal1.n0C, 4, 4, pLocal2, pArg2->n54, &tLocal1.n10);
        break;
    case 3:
    default:
        tLocal1.n02 = (short)(tLocal1.n02 + 4);
        tLocal1.n00 = (short)(tLocal1.n00 + 4);
        tLocal1.n04 = ((int (*)(void*, int, int, int, void*, int, void*))pArg7->p10)(pLocal7, tLocal1.n0C, 4, 4, pLocal2, pArg2->n54, &tLocal1.n10);
    }
    int nLocal13 = tLocal1.n04 + sub_00000001442EDF10((Object_1442EDF10*)(&tLocal1), (Object_1442EDF10_1*)pArg5, (int**)pArg8, nArg6);
    if (nLocal13 < tLocal1.n08)
    {
        *(int*)((char*)pArg4 + 0) = *(int*)((char*)&tLocal1 + 0);
        tLocal1.n08 = nLocal13;
        pArg9->n00 = tLocal1.n04;
        pArg10->n00 = tLocal1.n10;
    }
    return tLocal1.n08;
}
