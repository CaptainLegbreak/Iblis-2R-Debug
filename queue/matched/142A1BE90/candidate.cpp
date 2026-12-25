// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_141A0DDA0;
struct Object_142A1BE90;
struct Object_142A1BE90
{
    char _unk0x00[0x28];
    Object_141A0DDA0* p28;                  // 0x28
    char _unk0x30[0x218];
    unsigned char n248;                     // 0x248
};
struct Object_141A0DDA0
{
    char _unk0x00[0x8];
    Object_142A1BE90* p08;                  // 0x08
};

void sub_0000000140421040(void*);   // 0x0000000140421040
void sub_000000014107AFC0(void*);   // 0x000000014107AFC0
void sub_0000000141A0DDA0(Object_141A0DDA0*);   // 0x0000000141A0DDA0
void sub_0000000141A0DE10(void*);   // 0x0000000141A0DE10

// 0x0000000142A1BE90
void sub_0000000142A1BE90(Object_142A1BE90* pArg1, Object_141A0DDA0* pipe)
{
    sub_000000014107AFC0(&pArg1->n248);
#line 960 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsSocket.cpp"
    D2_ASSERT(pipe);
    if (pArg1->p28)
        sub_0000000141A0DE10(pArg1->p28);
    pArg1->p28 = pipe;
    pArg1->p28->p08 = pArg1;
    sub_0000000141A0DDA0(pArg1->p28);
    sub_0000000140421040(&pArg1->n248);
}
