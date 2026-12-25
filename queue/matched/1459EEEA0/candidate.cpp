// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1459EEEA0;
struct Table_141443230;
struct Object_1459EEEA0
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_00000001459EF010(void*, void*, void*);   // 0x00000001459EF010
void* sub_00000001459F00C0(void*);   // 0x00000001459F00C0
int sub_00000001459F4340(Table_141443230*);   // 0x00000001459F4340
int sub_00000001459F45C0(void*, int);   // 0x00000001459F45C0

// 0x00000001459EEEA0
void* sub_00000001459EEEA0(Object_1459EEEA0* pArg1, void* pArg2, long long nArg3)
{
    void* pLocal1 = sub_0000000140335550((void*)24, &pArg1->n00);
    __stosb((unsigned char*)pLocal1, 0, 24);
    unsigned long long nLocal2 = nArg3 << 3;
    nLocal2 = (nLocal2 + 27) / 28;
    if (nLocal2 > 0x7FFFFFFF)
        sub_00000001459F4340((Table_141443230*)sub_00000001459F00C0(pArg1));
    else
        sub_00000001459F45C0(sub_00000001459F00C0(pArg1), (int)nLocal2);
    sub_00000001459EF010(pArg1, pArg2, (void*)nArg3);
    return pArg1;
}
