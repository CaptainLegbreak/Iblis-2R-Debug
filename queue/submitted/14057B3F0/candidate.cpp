// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Common/CmnAccess.h"

struct Object_14057F5D0;
struct ROOM;
struct UNIT;
struct Object_14057F5D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x8];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0xC];
    int n40;                                // 0x40
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};

void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014061BCA0(void*, int, int, int, int, int, int, int, int);   // 0x000000014061BCA0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140AE5EE0(ROOM*, int, int);   // 0x0000000140AE5EE0
void sub_0000000140AF2320(void*, unsigned char);   // 0x0000000140AF2320

// 0x000000014057B3F0
void sub_000000014057B3F0(UNIT* pArg1)
{
    UNIT* pLocal1 = (UNIT*)sub_0000000140AE5EE0(UnitGetRoom(pArg1), 2, 371);
    int nLocal2 = 0;
    int nLocal3 = 0;
    if (pLocal1)
    {
        nLocal2 = UnitGetGameX(pLocal1);
        nLocal3 = UnitGetGameY(pLocal1);
    }
    else
    {
        nLocal2 = UnitGetGameX(pArg1) - 15;
        nLocal3 = UnitGetGameY(pArg1) - 15;
    }
    Object_14057F5D0 tLocal4;
    sub_000000014057F5D0(&tLocal4);
    memset(&tLocal4, 0, 152);
    tLocal4.n00 = 0x420;
    tLocal4.n20 = 291;
    tLocal4.p08 = pArg1;
    tLocal4.p10 = pArg1;
    tLocal4.n2C = nLocal2;
    tLocal4.n30 = nLocal3;
    tLocal4.n40 = 1;
    tLocal4.n68 = -1;
    sub_000000014061AB90(&tLocal4, 0);
    void* pLocal5 = sub_000000014061BCA0(pArg1, 332, nLocal2, nLocal3, 0, 1, -1, 0, 0);
    if (pLocal5)
        sub_0000000140AF2320(pLocal5, 0);
}
