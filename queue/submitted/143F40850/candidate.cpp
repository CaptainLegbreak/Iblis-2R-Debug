// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_143F40850;
struct Object_143F40850
{
    void* p00;                              // 0x00
    char _unk0x08[0x198];
    unsigned char n1A0;                     // 0x1A0
    char _unk0x1A1[0x27];
    unsigned char n1C8;                     // 0x1C8
    char _unk0x1C9[0x7];
    unsigned char n1D0;                     // 0x1D0
    char _unk0x1D1[0x7];
    unsigned char n1D8;                     // 0x1D8
};

extern char g_00000001489C4550[];   // 0x00000001489C4550
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000143ECFE30(void*, void*, void*);   // 0x0000000143ECFE30
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143F40850
void* sub_0000000143F40850(Object_143F40850* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000143ECFE30(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489C4550;
    InlineString16(&pArg1->n1A0);
    __stosb((unsigned char*)(&pArg1->n1C8), 0, 8);
    __stosb((unsigned char*)(&pArg1->n1D0), 0, 8);
    pArg1->n1D8 = 0;
    return pArg1;
}
