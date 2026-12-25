// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143F9B3C0;
struct UNIT;
struct Object_143F9B3C0
{
    char _unk0x00[0x88];
    short n88;                              // 0x88
    unsigned char n8A;                      // 0x8A
    char _unk0x8B[0x5];
    void* p90;                              // 0x90
    char _unk0x98[0x38];
    unsigned char nD0;                      // 0xD0
};

int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014036B040();   // 0x000000014036B040
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* sub_00000001409FD7D0(void*);   // 0x00000001409FD7D0
void sub_0000000143F9B770(void*);   // 0x0000000143F9B770
void sub_0000000143F9B820(void*);   // 0x0000000143F9B820

// 0x0000000143F9B3C0
void sub_0000000143F9B3C0(Object_143F9B3C0* pArg1, unsigned char nArg2)
{
    pArg1->n8A = nArg2;
    UNIT* playerUnit = UnitGetControl(sub_0000000140367E00());
#line 19 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleListViewModel.cpp"
    D2_ASSERT(playerUnit);
    if (!playerUnit)
        return;
    pArg1->p90 = sub_00000001409FD7D0(playerUnit);
    pArg1->n88 = (short)(sub_000000014036B040() ? 2 : 101);
    sub_0000000143F9B770(pArg1);
    sub_0000000143F9B820(pArg1);
    pArg1->nD0 = 1;
}
