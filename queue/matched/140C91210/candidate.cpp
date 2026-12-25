// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2ClientStrc;
struct UNIT;
struct UNIT
{
    char _unk0x00[0x1B4];
    unsigned char n1B4;                     // 0x1B4
};
struct D2ClientStrc
{
    char _unk0x00[0x270];
    int n270;                               // 0x270
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_00000001409F4AB0(void*);   // 0x00000001409F4AB0
bool sub_0000000140AF4F00(void*, int);   // 0x0000000140AF4F00
void sub_0000000140BE5240(void*, void*, void*, int);   // 0x0000000140BE5240
void sub_0000000140C62B70(void*, void*);   // 0x0000000140C62B70
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
void sub_0000000140DED050(void*, void*, void*);   // 0x0000000140DED050
void sub_0000000140E80FC0(void*, void*, void*);   // 0x0000000140E80FC0
void sub_0000000140E9E7A0(void*, void*, void*, int);   // 0x0000000140E9E7A0

// 0x0000000140C91210
void sub_0000000140C91210(void* pArg1, UNIT* hUnit, D2ClientStrc* pArg3)
{
#line 22 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    D2_ASSERT(hUnit);
    int nLocal1 = UnitGetType(hUnit);
    int nLocal2 = 0;
    if (sub_00000001409F4AB0(hUnit) && CLIENTS_GetPlayerFromClient(pArg3, 0) != hUnit)
    {
        if (nLocal1 != 3 || hUnit->n1B4 || sub_0000000140AF4F00(hUnit, pArg3->n270))
        {
            sub_0000000140DED050(pArg1, hUnit, pArg3);
            nLocal2 = 1;
        }
        else
            return;
    }
    switch (UnitGetType(hUnit))
    {
    case 0:
        sub_0000000140BE5240(pArg1, hUnit, pArg3, nLocal2);
        break;
    case 1:
        sub_0000000140E9E7A0(pArg1, hUnit, pArg3, nLocal2);
        break;
    case 2:
        sub_0000000140E80FC0(pArg1, hUnit, pArg3);
        break;
        break;
    case 4:
        sub_0000000140C62B70(hUnit, pArg3);
    }
}
