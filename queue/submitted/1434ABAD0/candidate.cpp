// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1434ABAD0;
struct Object_1434ABAD0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};

extern char g_00000001481F5D58[];   // 0x00000001481F5D58
void* sub_0000000140C5D640(void*);   // 0x0000000140C5D640
void* sub_000000014346A990(void*, void*, void*);   // 0x000000014346A990
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001434ABAD0
void* sub_00000001434ABAD0(Object_1434ABAD0* pArg1, void* pArg2, void* pArg3)
{
    __stosb((unsigned char*)pArg1, 0, 8);
    sub_0000000140C5D640(pArg1);
    pArg1->p00 = g_00000001481F5D58;
    pArg1->p10 = nullptr;
    if (pArg2)
        pArg1->p08 = sub_000000014346A990(nullptr, pArg2, pArg3);
    else
        pArg1->p08 = nullptr;
    return pArg1;
}
