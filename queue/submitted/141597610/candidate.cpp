// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_141597610;
struct Object_141597610
{
    void* p00;                              // 0x00
    char _unk0x08[0x28];
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    unsigned char n60;                      // 0x60
};

extern char g_0000000145F9C7F8[];   // 0x0000000145F9C7F8
void* sub_0000000141564C90(void*);   // 0x0000000141564C90

// 0x0000000141597610
void* sub_0000000141597610(Object_141597610* pArg1)
{
    sub_0000000141564C90(pArg1);
    pArg1->p00 = g_0000000145F9C7F8;
    pArg1->p30 = nullptr;
    pArg1->p38 = nullptr;
    pArg1->p40 = nullptr;
    pArg1->p48 = nullptr;
    pArg1->p50 = nullptr;
    pArg1->p58 = nullptr;
    __stosb((unsigned char*)(&pArg1->n60), 0, 32);
    return pArg1;
}
