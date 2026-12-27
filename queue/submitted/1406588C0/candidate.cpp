// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "Fog/NarrowCast.h"

struct Object_1406588C0;
struct Object_1406588C0_1;
struct UNIT;
struct Object_1406588C0_1
{
    void* p00;                              // 0x00
    long long n08;                          // 0x08
};
struct Object_1406588C0
{
    char _unk0x00[0x85];
    unsigned char an85[1];                  // 0x85
    char _unk0x86[0x4A];
    unsigned char anD0[1];                  // 0xD0
    char _unk0xD1[0x7];
    unsigned char anD8[1];                  // 0xD8
    char _unk0xD9[0x7];
    unsigned char anE0[1];                  // 0xE0
    char _unk0xE1[0x10];
    unsigned char anF1[1];                  // 0xF1
    char _unk0xF2[0x8];
    unsigned char nFA;                      // 0xFA
    char _unk0xFB[0x29];
    unsigned char n124;                     // 0x124
    unsigned char n125;                     // 0x125
    unsigned char n126;                     // 0x126
    char _unk0x127[0x39];
    unsigned char n160;                     // 0x160
};
struct UNIT
{
    char _unk0x00[0x4];
    int nClass;                          // 0x04
    char _unk0x08[0x4];
    unsigned int dwMode;                // 0x0C
    Object_1406588C0** uTypeData;        // 0x10
};

void sub_00000001403A02E0(void*);   // 0x00000001403A02E0
int sub_00000001403A0330(UNIT*, int);   // 0x00000001403A0330
int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
void sub_00000001404B0A10(void*);   // 0x00000001404B0A10
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014053BCA0(void*, int, int, int, int, int, int);   // 0x000000014053BCA0
int sub_000000014053CA60(void*, int);   // 0x000000014053CA60
void sub_00000001406579E0(UNIT*, unsigned short, unsigned char, unsigned char, unsigned char);   // 0x00000001406579E0
void sub_00000001406585A0(UNIT*, int, int);   // 0x00000001406585A0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void sub_00000001409F44F0(void*, int);   // 0x00000001409F44F0
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
void sub_00000001409F4840(void*, int);   // 0x00000001409F4840
void UNITS_FreeCollisionPath(UNIT*);   // 0x00000001409F8660

// 0x00000001406588C0
void sub_00000001406588C0(UNIT* pArg1, Object_1406588C0_1* pArg2)
{
    Object_1406588C0* pLocal1 = *pArg1->uTypeData;
    if (pLocal1->nFA)
    {
        int nLocal2 = sub_0000000140382210((unsigned long long)((void*)pArg2->n08));
        int nLocal3 = sub_0000000140382210((unsigned long long)pArg2->p00);
        sub_00000001406585A0(pArg1, nLocal3, nLocal2);
    }
    else
    {
        sub_00000001403A0330(pArg1, sub_00000001403D26B0((void*)pArg2->n08));
        sub_000000014053CA60(pArg1, 0);
        if (pLocal1->n160 && (pArg1->nClass == 354 || pArg1->nClass == 355 || pArg1->nClass == 397 || pArg1->nClass == 405 || pArg1->nClass == 407 || pArg1->nClass == 406 || pArg1->nClass == 356) && !UnitGetMode((UNIT const*)pArg1))
            sub_000000014053BCA0(pArg1, 71, 3, 0, 0, 0, 0);
        sub_00000001409F4720(pArg1, pLocal1->an85[(unsigned long long)pArg1->dwMode]);
        if (!pLocal1->anE0[(unsigned long long)pArg1->dwMode])
            UNITS_FreeCollisionPath(pArg1);
        if (pLocal1->anF1[(unsigned long long)pArg1->dwMode] == 1)
            sub_00000001409F44F0(pArg1, 1);
        sub_00000001406579E0(pArg1, (unsigned short)pLocal1->anD0[pArg2->n08], pLocal1->n124, pLocal1->n125, pLocal1->n126);
    }
    sub_00000001404B0A10(pArg1);
    sub_00000001403A02E0(pArg1);
    sub_00000001409F4840(pArg1, !pLocal1->anD8[(unsigned long long)pArg1->dwMode] ? 1 : 0);
}
