// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Record_1400C5F30;
struct UNIT;
struct Record_1400C5F30
{
    char _unk0x00[0x158];
    unsigned char n158;                     // 0x158
    char _unk0x159[0x1];
    unsigned char n15A;                     // 0x15A
    unsigned char n15B;                     // 0x15B
    unsigned char n15C;                     // 0x15C
};

void* sub_0000000140468A20(void*, int, int, unsigned char, unsigned char, unsigned char, unsigned char);   // 0x0000000140468A20
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140468C10(void*);   // 0x0000000140468C10
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140468D10(void*, int);   // 0x0000000140468D10
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409D4B10(void*, void*);   // 0x00000001409D4B10
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001407076B0
void sub_00000001407076B0(UNIT* pArg1, int nArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal2 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal1, nArg2));
    if (pLocal2->n158)
    {
        void* pLocal3 = sub_0000000140468A20(pArg1, 1, 1, 255, pLocal2->n15A, pLocal2->n15B, pLocal2->n15C);
        sub_0000000140468D10(pLocal3, pLocal2->n158);
        void* pLocal4 = sub_00000001409D4B10(pArg1, pLocal3);
        if (pLocal4)
            sub_0000000140468C10(pLocal4);
    }
}
