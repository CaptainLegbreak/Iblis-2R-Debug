// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_142A18960;
struct Object_142A18960
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x234];
    unsigned char n248;                     // 0x248
    char _unk0x249[0x37];
    int n280;                               // 0x280
};

void sub_0000000140421040(void*);   // 0x0000000140421040
void sub_000000014107AFC0(void*);   // 0x000000014107AFC0
void sub_0000000142A1AF60(void*, void*, int, void*, int);   // 0x0000000142A1AF60

// 0x0000000142A18960
int sub_0000000142A18960(Object_142A18960* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5)
{
    bool valid = pArg2 && pArg1->n10 == 1;
#line 455 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsSocket.cpp"
    D2_ASSERT(valid);
    if (!valid)
        return 2;
    sub_000000014107AFC0(&pArg1->n248);
    sub_0000000142A1AF60(pArg1, pArg3, nArg4, pArg2, nArg5);
    int nLocal1 = pArg1->n280;
    sub_0000000140421040(&pArg1->n248);
    return nLocal1;
}
