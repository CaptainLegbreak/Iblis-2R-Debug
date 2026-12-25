// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1432E7140;
struct Object_1432E7140
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x2F];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x1F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x1F];
    unsigned char n80;                      // 0x80
    char _unk0x81[0xF];
    unsigned char n90;                      // 0x90
};

extern char g_000000014819E0F8[];   // 0x000000014819E0F8
void* sub_00000001432E6F80(void*);   // 0x00000001432E6F80
void* sub_00000001432E7040(void*);   // 0x00000001432E7040
void* sub_00000001432E71F0(void*);   // 0x00000001432E71F0
void* sub_00000001432E7230(void*);   // 0x00000001432E7230
void* sub_00000001432E7790(void*);   // 0x00000001432E7790

// 0x00000001432E7140
void* sub_00000001432E7140(Object_1432E7140* pArg1)
{
    sub_00000001432E7790(pArg1);
    pArg1->p00 = g_000000014819E0F8;
    __stosb((unsigned char*)(&pArg1->n10), 0, 48);
    sub_00000001432E71F0(&pArg1->n40);
    sub_00000001432E7040(&pArg1->n60);
    sub_00000001432E7230(&pArg1->n80);
    sub_00000001432E6F80(&pArg1->n90);
    return pArg1;
}
