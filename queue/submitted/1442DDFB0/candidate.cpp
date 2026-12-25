// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442DDBF0;
struct Object_1442DE530;
struct Object_1442DE530_1;
struct Object_1442DDFB0;
struct Object_1442DDFB0_1;
struct Object_1442DDFB0_2;
struct Object_1442DDFB0_3;
struct Object_1442DDFB0_4;
struct Object_1442DDFB0_5;
struct Object_1442DDFB0_6;
struct Object_1442DDFB0_2
{
    long long _unk0x00[7];
};
struct Object_1442DDFB0
{
    char _unk0x00[0x860];
    Object_1442DDFB0_2 a860[25];
    int nDD8;                           // 0xDD8
    char _unk0xDDC[0x28];
    int nE04;                           // 0xE04
    char _unk0xE08[0x18];
    void* pE20;                         // 0xE20
    void* pE28;                         // 0xE28
    char _unk0xE30[0x168];
    void* pF98;                         // 0xF98
};
struct Object_1442DDFB0_1
{
    char _unk0x00[0x2];
    unsigned short n02;                 // 0x02
    char _unk0x04[0x34];
};
struct Object_1442DDFB0_3
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x18];
    int n30;                            // 0x30
};
struct Object_1442DDFB0_4
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
};
struct Object_1442DDFB0_5
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x18];
    int n30;                            // 0x30
};
struct Object_1442DDFB0_6
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
};

void sub_00000001442DDBF0(Object_1442DDBF0*, int, long long, int, void(*)(void*,int,int,int,void*,int));   // 0x00000001442DDBF0
void sub_00000001442DE530(Object_1442DE530_1*, Object_1442DE530*, void*, int, long long, int);   // 0x00000001442DE530

// 0x00000001442DDFB0
void sub_00000001442DDFB0(Object_1442DDFB0* pArg1)
{
    int nLocal1 = pArg1->nE04;
    int nLocal2 = 0;
    for (; nLocal2 < 2; ++nLocal2)
    {
        int nLocal3 = 0;
        for (; nLocal3 < 2; ++nLocal3)
        {
            int nLocal4 = nLocal2 * 8 + nLocal3 * 2;
            int nLocal5 = nLocal3 + nLocal2 * 2 + 16;
            int nLocal6 = nLocal3 + nLocal2 * 2 + 20;
            int nLocal7 = (short)(*(unsigned short*)((char*)pArg1 + (long long)nLocal4 * 56 + 2192)) + (short)(*(unsigned short*)((char*)pArg1 + (long long)(nLocal4 + 1) * 56 + 2192)) + (short)(*(unsigned short*)((char*)pArg1 + (long long)(nLocal4 + 4) * 56 + 2192)) + (short)(*(unsigned short*)((char*)pArg1 + (long long)(nLocal4 + 5) * 56 + 2192));
            nLocal7 = nLocal7 + (nLocal7 >> 31) * 8 + 4;
            *(unsigned short*)((char*)pArg1 + (long long)nLocal5 * 56 + 2192) = (unsigned short)(nLocal7 / 8 & pArg1->nDD8);
            nLocal7 = (short)(*(unsigned short*)((char*)pArg1 + (long long)nLocal4 * 56 + 2194)) + (short)(*(unsigned short*)((char*)pArg1 + (long long)(nLocal4 + 1) * 56 + 2194)) + (short)(*(unsigned short*)((char*)pArg1 + (long long)(nLocal4 + 4) * 56 + 2194)) + (short)(*(unsigned short*)((char*)pArg1 + (long long)(nLocal4 + 5) * 56 + 2194));
            nLocal7 = nLocal7 + (nLocal7 >> 31) * 8 + 4;
            *(unsigned short*)((char*)pArg1 + (long long)nLocal5 * 56 + 2194) = (unsigned short)(nLocal7 / 8 & pArg1->nDD8);
            *(int*)((char*)pArg1 + (long long)nLocal6 * 56 + 2192) = *(int*)((char*)pArg1 + (long long)nLocal5 * 56 + 2192);
        }
    }
    void* pLocal8 = pArg1->pE20;
    nLocal2 = 16;
    for (; nLocal2 < 20; nLocal2 += 2)
    {
        Object_1442DDFB0_3* pLocal9 = (Object_1442DDFB0_3*)(&pArg1->a860[nLocal2]);
        Object_1442DDFB0_4* pLocal10 = (Object_1442DDFB0_4*)(&pArg1->a860[nLocal2 + 1]);
        if (pLocal9->n30 == pLocal10->n30)
        {
            sub_00000001442DE530((Object_1442DE530_1*)pArg1, (Object_1442DE530*)pLocal9, pLocal9->p10, 8, (long long)pLocal8, nLocal1);
        }
        else
        {
            sub_00000001442DDBF0((Object_1442DDBF0*)pLocal9, 8, (long long)pLocal8, nLocal1, (void(*)(void*,int,int,int,void*,int))pArg1->pF98);
            sub_00000001442DDBF0((Object_1442DDBF0*)pLocal10, 8, (long long)pLocal8, nLocal1, (void(*)(void*,int,int,int,void*,int))pArg1->pF98);
        }
    }
    pLocal8 = pArg1->pE28;
    nLocal2 = 20;
    for (; nLocal2 < 24; nLocal2 += 2)
    {
        Object_1442DDFB0_5* pLocal11 = (Object_1442DDFB0_5*)(&pArg1->a860[nLocal2]);
        Object_1442DDFB0_6* pLocal12 = (Object_1442DDFB0_6*)(&pArg1->a860[nLocal2 + 1]);
        if (pLocal11->n30 == pLocal12->n30)
        {
            sub_00000001442DE530((Object_1442DE530_1*)pArg1, (Object_1442DE530*)pLocal11, pLocal11->p10, 8, (long long)pLocal8, nLocal1);
        }
        else
        {
            sub_00000001442DDBF0((Object_1442DDBF0*)pLocal11, 8, (long long)pLocal8, nLocal1, (void(*)(void*,int,int,int,void*,int))pArg1->pF98);
            sub_00000001442DDBF0((Object_1442DDBF0*)pLocal12, 8, (long long)pLocal8, nLocal1, (void(*)(void*,int,int,int,void*,int))pArg1->pF98);
        }
    }
}
