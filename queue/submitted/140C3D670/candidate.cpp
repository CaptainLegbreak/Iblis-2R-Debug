// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Common/CmnAccess.h"

struct D2GameStrc;
struct MissileParams;
struct Object_14057F5D0;
struct Object_140C3D670;
struct Object_140C3D670_1;
struct UNIT;
struct Object_140C3D670_1
{
    D2GameStrc* p00;                        // 0x00
    char _unk0x08[0x8];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    Object_140C3D670* p18;                  // 0x18
};
struct Object_140C3D670
{
    UNIT* p00;                              // 0x00
    void* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
};
struct Object_14057F5D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    void* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    int n20;                                // 0x20
    char _unk0x24[0x8];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x8];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};

void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void sub_0000000140C30350(void*, void*, unsigned char, void*, void*, unsigned short);   // 0x0000000140C30350
// iblis: differs the types here are placeholders, and the code is the same
UNIT* MISSILES_CreateMissileFromParams(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0

// 0x0000000140C3D670
int sub_0000000140C3D670(Object_140C3D670_1* pArg1, UNIT* pArg2)
{
    Object_140C3D670* pLocal1 = pArg1->p18;
    UNIT* pLocal2 = pArg2;
    if (pLocal1->n24 > 0 && pArg1->n10 >= pLocal1->n24)
        return 0;
    Object_14057F5D0 tLocal3;
    sub_000000014057F5D0(&tLocal3);
    memset(&tLocal3, 0, 152);
    tLocal3.n00 = 32;
    tLocal3.p08 = pLocal1->p00;
    tLocal3.p10 = pLocal1->p08;
    tLocal3.n3C = pLocal1->n18;
    tLocal3.n40 = pLocal1->n1C;
    tLocal3.n68 = pLocal1->n20;
    tLocal3.n20 = pLocal1->n28;
    int nLocal4 = UnitGetGameX(pArg2);
    int nLocal5 = UnitGetGameY(pArg2);
    if (pArg2 == pLocal1->p10)
    {
        nLocal4 = UnitGetGameX(tLocal3.p08);
        nLocal5 = UnitGetGameY(tLocal3.p08);
        pLocal2 = pLocal1->p00;
    }
    tLocal3.n2C = nLocal4;
    tLocal3.n30 = nLocal5;
    tLocal3.p18 = pLocal2;
    UNIT* pLocal6 = MISSILES_CreateMissileFromParams(pArg1->p00, (MissileParams*)(&tLocal3));
    if (pLocal6)
        sub_0000000140C30350(pLocal1->p00, &pLocal6, 1, pLocal2, nullptr, 0);
    return 1;
}
