// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1432D8E20;
struct Object_1432D8E20
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x4F];
    int n60;                                // 0x60
};

extern char g_0000000148198208[];   // 0x0000000148198208
void* sub_00000001432D8F50(void*);   // 0x00000001432D8F50

// 0x00000001432D8E20
void* sub_00000001432D8E20(Object_1432D8E20* pArg1)
{
    sub_00000001432D8F50(pArg1);
    pArg1->p00 = g_0000000148198208;
    __stosb((unsigned char*)(&pArg1->n10), 0, 80);
    pArg1->n60 = 0;
    return pArg1;
}
