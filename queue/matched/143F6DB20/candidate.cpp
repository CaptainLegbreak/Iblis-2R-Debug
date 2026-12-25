// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_143F6DB20;
struct Object_143F6DB20
{
    void* p00;                              // 0x00
    char _unk0x08[0x298];
    unsigned char n2A0;                     // 0x2A0
    char _unk0x2A1[0x7];
    void* p2A8;                             // 0x2A8
    void* p2B0;                             // 0x2B0
};

extern char g_00000001489CCC90[];   // 0x00000001489CCC90
void* sub_00000001406BCAF0(void*, void*, void*);   // 0x00000001406BCAF0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143F6DB20
void* sub_0000000143F6DB20(Object_143F6DB20* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001406BCAF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489CCC90;
    __stosb((unsigned char*)(&pArg1->n2A0), 0, 8);
    pArg1->p2A8 = nullptr;
    pArg1->p2B0 = nullptr;
    return pArg1;
}
