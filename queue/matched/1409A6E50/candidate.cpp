// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2R/Drlg.h"

struct D2SeedStrc;

void sub_00000001409A8490(void*);   // 0x00000001409A8490
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409A8530(unsigned char, void*);   // 0x00000001409A8530
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
void sub_0000000140B3E9D0(unsigned char, void*);   // 0x0000000140B3E9D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B5A040(unsigned char, void*);   // 0x0000000140B5A040
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B61CE0(unsigned char, void*);   // 0x0000000140B61CE0
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001409A6E50
void sub_00000001409A6E50(unsigned char nArg1, DRLG_LEVEL* pArg2)
{
    sub_0000000140A3EC10((D2SeedStrc*)(&pArg2->tSeed), pArg2->ptDrlg->n880 + pArg2->eLevelId);
    switch (pArg2->eDrlgType)
    {
    case 1:
        sub_0000000140B5A040(nArg1, pArg2);
        break;
    case 2:
        sub_0000000140B3E9D0(nArg1, pArg2);
        break;
    case 3:
        sub_0000000140B61CE0(nArg1, pArg2);
    }
    sub_00000001409A8490(pArg2);
    sub_00000001409A8530(nArg1, pArg2);
}
