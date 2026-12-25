// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_143CAAB10;
struct Object_143CAAB10
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    unsigned char n40;                      // 0x40
};

extern char g_00000001485C95A8[];   // 0x00000001485C95A8
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000143CAF4B0(void*);   // 0x0000000143CAF4B0

// 0x0000000143CAAB10
void* sub_0000000143CAAB10(Object_143CAAB10* pArg1)
{
    pArg1->p00 = g_00000001485C95A8;
    pArg1->n08 = 0;
    pArg1->p10 = sub_0000000143CAF4B0((void*)15);
    __stosb((unsigned char*)(&pArg1->n18), 0, 8);
    pArg1->n28 = 0;
    pArg1->p30 = nullptr;
    pArg1->p38 = nullptr;
    InlineString16(&pArg1->n40);
    return pArg1;
}
