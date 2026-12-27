// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Common/CmnAccess.h"

struct Object_14057F5D0;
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

void* sub_000000014039C750(int, int);   // 0x000000014039C750
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void sub_00000001405F0EB0(void*);   // 0x00000001405F0EB0
void GFXUTIL_SetMotionVectorA(void*, int, int, int);   // 0x00000001405F1200
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_00000001405F1270(void*, int, int, int, int);   // 0x00000001405F1270
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_00000001405F1310(void*, int, int, int, int);   // 0x00000001405F1310
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260

// 0x000000014062BD10
void sub_000000014062BD10(UNIT* pArg1, void* pArg2, int nArg3)
{
    Object_14057F5D0 tLocal1;
    sub_000000014057F5D0(&tLocal1);
    UNIT* pLocal2 = (UNIT*)sub_000000014039C750(nArg3, 2);
    if (!pLocal2)
        return;
    int nLocal3 = UnitGetGameX(pArg1);
    int nLocal4 = nLocal3 - UnitGetGameX(pLocal2);
    int nLocal5 = UnitGetGameY(pArg1);
    int nLocal6 = nLocal5 - UnitGetGameY(pLocal2);
    memset(&tLocal1, 0, 152);
    tLocal1.p08 = pArg2;
    tLocal1.p10 = pArg1;
    tLocal1.n3C = sub_0000000140AF0260(pArg1);
    tLocal1.n40 = sub_0000000140AF0030(pArg1);
    tLocal1.n68 = GetUnitCastId(pArg1);
    tLocal1.n20 = 377;
    void* pLocal7 = sub_000000014061AB90(&tLocal1, 0);
    if (pLocal7)
    {
        sub_00000001405F0EB0(pLocal7);
        GFXUTIL_SetMotionVectorA(pLocal7, 0, 0, 0);
        sub_00000001405F1270(pLocal7, 0, 0, 2, 1);
        sub_00000001405F1310(pLocal7, 0, 0, 0, 1);
    }
}
