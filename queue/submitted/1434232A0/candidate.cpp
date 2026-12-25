// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1434232A0;
struct Object_1434232A0
{
    void* p00;                              // 0x00
    char _unk0x08[0x20];
    void* p28;                              // 0x28
    unsigned char n30;                      // 0x30
    char _unk0x31[0x9F];
    void* pD0;                              // 0xD0
};

extern char g_00000001481D8C70[];   // 0x00000001481D8C70
void* sub_0000000140C5D640(void*);   // 0x0000000140C5D640
void sub_0000000143422880(void*);   // 0x0000000143422880
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001434232A0
void* sub_00000001434232A0(Object_1434232A0* pArg1, int nArg2)
{
    __stosb((unsigned char*)pArg1, 0, 8);
    sub_0000000140C5D640(pArg1);
    pArg1->p00 = g_00000001481D8C70;
    pArg1->p28 = &pArg1->n30;
    pArg1->pD0 = nullptr;
    sub_0000000143422880(pArg1);
    return pArg1;
}
