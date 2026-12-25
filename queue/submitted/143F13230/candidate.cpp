// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_143F13230;
struct Object_143F13230
{
    void* p00;                              // 0x00
    char _unk0x08[0x198];
    unsigned char n1A0;                     // 0x1A0
    char _unk0x1A1[0x7];
    void* p1A8;                             // 0x1A8
    void* p1B0;                             // 0x1B0
};

extern char g_00000001489BD750[];   // 0x00000001489BD750
void* sub_0000000143ECFE30(void*, void*, void*);   // 0x0000000143ECFE30
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143F13230
void* sub_0000000143F13230(Object_143F13230* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000143ECFE30(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489BD750;
    __stosb((unsigned char*)(&pArg1->n1A0), 0, 8);
    pArg1->p1A8 = nullptr;
    pArg1->p1B0 = nullptr;
    return pArg1;
}
