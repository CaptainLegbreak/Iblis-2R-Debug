// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "Fog/NarrowCast.h"

struct sub_00000001403BB7C0_State;
struct sub_00000001403BB7C0_State
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1577];
    int n1580;                              // 0x1580
};

int sub_00000001403B9820();   // 0x00000001403B9820
sub_00000001403BB7C0_State* sub_00000001403C13A0();   // 0x00000001403C13A0
void* sub_00000001403C45D0(void*);   // 0x00000001403C45D0

// 0x00000001403B9970
void sub_00000001403B9970(int nArg1)
{
    sub_00000001403BB7C0_State* pLocal1 = sub_00000001403C13A0();
    int nLocal2 = (int)sub_00000001403C45D0(&pLocal1->n08);
    pLocal1->n1580 = nArg1;
    if (sub_00000001403B9820() > nLocal2)
    {
        pLocal1->n1580 = 0;
        return;
    }
    if (pLocal1->n1580 < 0)
    {
        pLocal1->n1580 = 0;
        return;
    }
    if (pLocal1->n1580 > nLocal2 - sub_00000001403B9820())
    {
        int nLocal3 = sub_0000000140382210((unsigned long long)(sub_00000001403C45D0(&pLocal1->n08)));
        pLocal1->n1580 = nLocal3 - sub_00000001403B9820();
    }
}
