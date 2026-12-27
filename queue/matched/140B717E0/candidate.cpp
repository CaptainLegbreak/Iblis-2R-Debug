// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"

struct Object_140B6FF90_4;
struct Object_140B71270;
struct Object_143EAE560;
struct Object_140B717E0_1;
struct Object_140B717E0_2;
struct Object_140B717E0_3;
struct Object_140B717E0_4;
struct Object_140B717E0_5;
struct Object_140B717E0_6;
struct Object_140B717E0_7;
struct Object_140B717E0_1
{
    char _unk0x00[0x2C];
    int n2C;                            // 0x2C
};
struct Object_140B717E0_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    void* p18;                          // 0x18
    Object_140B717E0_1* p20;            // 0x20
    unsigned char n28;                  // 0x28
};
struct Object_140B717E0_3
{
    char _unk0x00[0x50];
    int n50;                            // 0x50
};
struct Object_140B717E0_4
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
};
struct Object_140B717E0_5
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
    char _unk0x18[0x8];
    unsigned char n20;                  // 0x20
};
struct Object_140B717E0_6
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140B717E0_7
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    char _unk0x28[0x8];
    void* p30;                          // 0x30
    char _unk0x38[0x10];
    unsigned char n48;                  // 0x48
};

int sub_0000000140B39FB0(unsigned char, void*, unsigned char);   // 0x0000000140B39FB0
void* sub_0000000140B6FF90(unsigned char, DRLG_ROOM*, Object_140B6FF90_4*, int, int, void*, void*);   // 0x0000000140B6FF90
// iblis: differs the types here are placeholders, and the code is the same
void* FindHTile(void*, int, void*);   // 0x0000000140B70660
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B71270(unsigned char, Object_140B71270*, int);   // 0x0000000140B71270
void* sub_0000000140B75700(void*);   // 0x0000000140B75700
int sub_0000000143EAE420(void*);   // 0x0000000143EAE420
int sub_0000000143EAE560(Object_143EAE560*);   // 0x0000000143EAE560

// 0x0000000140B717E0
void sub_0000000140B717E0(unsigned char nArg1, DRLG_ROOM* pArg2, int nArg3, int nArg4, void* pArg5, int nArg6)
{
    --nArg3;
    --nArg4;
#line 808 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_HALT_ASSERT_TEXT(nArg3 > 0, "nX > 0");
#line 809 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_HALT_ASSERT_TEXT(nArg4 > 0, "nY > 0");
    pArg2->dwFlags |= 0x800000;
    unsigned char nLocal1 = (unsigned char)((unsigned long long)((long long)pArg5 & 0x3F00000) >> 20);
    Object_140B717E0_2* pLocal2 = (Object_140B717E0_2*)pArg2->ptWarps;
    int nLocal3 = sub_0000000140B39FB0(nArg1, ((void *)pArg2->ptDrlgLevel), nLocal1);
    while (pLocal2 && pLocal2->p20->n2C != nLocal3)
    {
        pLocal2 = (Object_140B717E0_2*)pLocal2->p08;
    }
    if (!pLocal2)
    {
        return;
    }
    sub_0000000140B71270(nArg1, (Object_140B71270*)pLocal2, nArg6);
    Object_140B717E0_3* pctWarpDef = (Object_140B717E0_3*)pLocal2->p20;
#line 840 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_HALT_ASSERT(pctWarpDef);
    if (!pctWarpDef->n50)
    {
        return;
    }
    unsigned char nLocal5 = (unsigned char)((unsigned long long)((long long)pArg5 & 0xFF00) >> 8);
    int nLocal6 = 0;
    for (; nLocal6 < 4; ++nLocal6)
    {
        unsigned int nLocal7 = nLocal6 << 8 | 0x400 | nLocal5 << 20;
        void* pLocal8 = FindHTile(pArg2, 0, (void*)(unsigned long long)nLocal7);
        Object_140B717E0_4* pLocal9 = (Object_140B717E0_4*)sub_0000000140B6FF90(nArg1, (DRLG_ROOM*)pArg2, (Object_140B6FF90_4*)(&pLocal2->n28), nArg3 + ((int*)((void**)(void*)"" + nLocal6))[0], nArg4 + ((int*)((void**)(void*)"" + nLocal6))[1], (void*)(unsigned long long)nLocal7, pLocal8);
        pLocal9->n18 |= 8;
    }
    Object_140B717E0_6* pLocal10 = (Object_140B717E0_6*)(&((Object_140B717E0_5 *)pArg2->ptDrlgTiles)->n20);
    Object_140B717E0_7* pLocal11 = (Object_140B717E0_7*)sub_0000000140B75700(&pLocal10->n20);
    nLocal6 = 0;
    for (; nLocal6 < ((Object_140B717E0_5 *)pArg2->ptDrlgTiles)->n14; ++nLocal6)
    {
        if (sub_0000000143EAE420(pLocal11->p20) == nLocal5 && (unsigned int)sub_0000000143EAE560((Object_143EAE560*)pLocal11->p20) < 4)
        {
            pLocal11->p30 = pLocal2->p18;
            pLocal2->p18 = pLocal11;
        }
        pLocal11 = (Object_140B717E0_7*)(&pLocal11->n48);
    }
}
