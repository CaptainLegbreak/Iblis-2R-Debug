// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437F2BA0;
struct Stream_140B5FE60;
struct Object_1437F3330;
struct Object_1437F3330_1;
struct Object_1437F3330_2;
struct Object_1437F3330
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    void* p40;                          // 0x40
};
struct Object_1437F3330_1
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    int n18;                            // 0x18
    char _unk0x1C[0x10];
    int n2C;                            // 0x2C
    void* p30;                          // 0x30
    char _unk0x38[0x4];
    unsigned char n3C;                  // 0x3C
    char _unk0x3D[0x7];
    int n44;                            // 0x44
    int n48;                            // 0x48
    int n4C;                            // 0x4C
    void* p50;                          // 0x50
    char _unk0x58[0x8];
    void* p60;                          // 0x60
    void* p68;                          // 0x68
    char _unk0x70[0x4];
    int n74;                            // 0x74
    int n78;                            // 0x78
    int n7C;                            // 0x7C
    int n80;                            // 0x80
    char _unk0x84[0x28];
    int nAC;                            // 0xAC
    int nB0;                            // 0xB0
    char _unk0xB4[0x1634];
    void* p16E8;                        // 0x16E8
    unsigned int n16F0;                 // 0x16F0
    char _unk0x16F4[0x4];
    void* p16F8;                        // 0x16F8
    char _unk0x1700[0x18];
    int n1718;                          // 0x1718
};
struct Object_1437F3330_2
{
    char _unk0x00[0x3];
};

extern void* g_000000014827B3A0[];   // 0x000000014827B3A0
int sub_00000001437F2300(Stream_140B5FE60*);   // 0x00000001437F2300
int sub_00000001437F2BA0(Object_1437F2BA0*);   // 0x00000001437F2BA0
void* sub_00000001437FE2B0(void*, int, int);   // 0x00000001437FE2B0
void sub_00000001437FE2E0(void*, void*);   // 0x00000001437FE2E0

// 0x00000001437F3330
int sub_00000001437F3330(Object_1437F3330* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, void* pArg7, int nArg8)
{
    int nLocal1 = 1;
    if (!pArg7 || (char)((unsigned char*)pArg7)[0] != (char)((unsigned char*)((void*)"1.2.11"))[0] || (long long)nArg8 != 88)
    {
        return -6;
    }
    if (!pArg1)
    {
        return -2;
    }
    pArg1->p20 = 0;
    if (!pArg1->p30)
    {
        pArg1->p30 = (void*)sub_00000001437FE2B0;
        pArg1->p40 = 0;
    }
    if (!pArg1->p38)
    {
        pArg1->p38 = (void*)sub_00000001437FE2E0;
    }
    if (nArg2 == -1)
    {
        nArg2 = 6;
    }
    if (nArg4 < 0)
    {
        nLocal1 = 0;
        nArg4 = -nArg4;
    }
    else
    {
        if (nArg4 > 15)
        {
            nLocal1 = 2;
            nArg4 -= 16;
        }
    }
    if (nArg5 < 1 || nArg5 > 9 || nArg3 != 8 || nArg4 < 8 || nArg4 > 15 || nArg2 < 0 || nArg2 > 9 || nArg6 < 0 || nArg6 > 4 || (nArg4 == 8 && nLocal1 != 1))
    {
        return -2;
    }
    if (nArg4 == 8)
    {
        nArg4 = 9;
    }
    Object_1437F3330_1* pLocal2 = (Object_1437F3330_1*)((void* (*)(void*, int, int))pArg1->p30)(pArg1->p40, 1, 0x1720);
    if (!pLocal2)
    {
        return -4;
    }
    pArg1->p28 = pLocal2;
    pLocal2->p00 = pArg1;
    pLocal2->n08 = 42;
    pLocal2->n2C = nLocal1;
    pLocal2->p30 = 0;
    pLocal2->n48 = nArg4;
    pLocal2->n44 = 1 << pLocal2->n48;
    pLocal2->n4C = pLocal2->n44 - 1;
    pLocal2->n78 = nArg5 + 7;
    pLocal2->n74 = 1 << pLocal2->n78;
    pLocal2->n7C = pLocal2->n74 - 1;
    pLocal2->n80 = (unsigned int)(pLocal2->n78 + 2) / 3;
    pLocal2->p50 = ((void* (*)(void*, int, int))pArg1->p30)(pArg1->p40, pLocal2->n44, 2);
    pLocal2->p60 = ((void* (*)(void*, int, int))pArg1->p30)(pArg1->p40, pLocal2->n44, 2);
    pLocal2->p68 = ((void* (*)(void*, int, int))pArg1->p30)(pArg1->p40, pLocal2->n74, 2);
    pLocal2->n1718 = 0;
    pLocal2->n16F0 = 1 << nArg5 + 6;
    void* pLocal3 = ((void* (*)(void*, int, int))pArg1->p30)(pArg1->p40, pLocal2->n16F0, 4);
    pLocal2->p10 = pLocal3;
    pLocal2->n18 = (int)((unsigned long long)pLocal2->n16F0 << 2);
    if (!pLocal2->p50 || !pLocal2->p60 || !pLocal2->p68 || !pLocal2->p10)
    {
        pLocal2->n08 = 666;
        pArg1->p20 = (void*)((long long*)g_000000014827B3A0)[6];
        sub_00000001437F2300((Stream_140B5FE60*)pArg1);
        return -4;
    }
    pLocal2->p16F8 = (short*)pLocal3 + ((unsigned long long)pLocal2->n16F0 / 2);
    pLocal2->p16E8 = (Object_1437F3330_2*)pLocal2->p10 + pLocal2->n16F0;
    pLocal2->nAC = nArg2;
    pLocal2->nB0 = nArg6;
    pLocal2->n3C = *(unsigned char*)&nArg3;
    return sub_00000001437F2BA0((Object_1437F2BA0*)pArg1);
}
