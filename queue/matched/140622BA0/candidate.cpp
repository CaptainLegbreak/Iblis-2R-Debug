// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"

struct D2SeedStrc;
struct Object_14057F5D0;
struct Record_1400C5F30;
struct UNIT;
struct Object_14057F5D0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x18];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};
struct Record_1400C5F30
{
    char _unk0x00[0x7C];
    int an7C[1];                            // 0x7C
};

int sub_0000000140491100(void*, int);   // 0x0000000140491100
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void sub_00000001405F0EB0(void*);   // 0x00000001405F0EB0
void GFXUTIL_SetMotionVectorA(void*, int, int, int);   // 0x00000001405F1200
void sub_00000001405F1270(void*, int, int, int, int);   // 0x00000001405F1270
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001405F1310(void*, int, int, int, int);   // 0x00000001405F1310
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260

// 0x0000000140622BA0
void sub_0000000140622BA0(void* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg2);
    Record_1400C5F30* pLocal2 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal1, nArg3));
    if (!pLocal2)
        return;
    int nLocal3 = (nArg4 << 3) - nArg4;
    int nLocal4 = nLocal3 > 8 ? 8 : nLocal3;
    for (int nLocal5 = 0; nLocal5 < nLocal4; ++nLocal5)
    {
        Object_14057F5D0 tLocal6;
        sub_000000014057F5D0(&tLocal6);
        memset(&tLocal6, 0, 152);
        tLocal6.p08 = pArg1;
        tLocal6.p10 = pArg2;
        tLocal6.n3C = sub_0000000140AF0260(pArg2);
        tLocal6.n40 = sub_0000000140AF0030(pArg2);
        tLocal6.n68 = GetUnitCastId(pArg2);
        tLocal6.n20 = nArg3;
        void* pLocal7 = sub_000000014061AB90(&tLocal6, 0);
        if (pLocal7)
        {
            int nLocal8 = sub_0000000140491100(UNITS_GetSeed(pArg2), nLocal3);
            int nLocal9 = nLocal8 - nLocal3 / 2;
            int nLocal10 = sub_0000000140491100(UNITS_GetSeed(pArg2), nLocal3);
            int nLocal11 = nLocal10 - nLocal3 / 2;
            int nLocal12 = pLocal2->an7C[1];
            D2SeedStrc* pLocal13 = UNITS_GetSeed(pArg2);
            int nLocal14 = sub_0000000140491090((D2SeedStrc*)pLocal13, nLocal12);
            sub_00000001405F0EB0(pLocal7);
            GFXUTIL_SetMotionVectorA(pLocal7, nLocal9, nLocal11, pLocal2->an7C[0]);
            sub_00000001405F1270(pLocal7, 0, 0, nLocal14, 1);
            sub_00000001405F1310(pLocal7, 0, 0, pLocal2->an7C[2], 1);
        }
    }
}
