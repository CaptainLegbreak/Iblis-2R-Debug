// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_143FF3B20;
struct Object_143FF3B20
{
    void* p00;                              // 0x00
    char _unk0x08[0x298];
    unsigned char n2A0;                     // 0x2A0
    unsigned char n2A1;                     // 0x2A1
    unsigned char n2A2;                     // 0x2A2
    char _unk0x2A3[0x5];
    void* p2A8;                             // 0x2A8
    void* p2B0;                             // 0x2B0
    void* p2B8;                             // 0x2B8
    unsigned char n2C0;                     // 0x2C0
};

extern char g_00000001489E0290[];   // 0x00000001489E0290
void* sub_00000001406BCAF0(void*, void*, void*);   // 0x00000001406BCAF0

// 0x0000000143FF3B20
void* sub_0000000143FF3B20(Object_143FF3B20* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001406BCAF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489E0290;
    pArg1->n2A0 = 0;
    pArg1->n2A1 = 0;
    pArg1->n2A2 = 0;
    pArg1->p2A8 = nullptr;
    pArg1->p2B0 = nullptr;
    pArg1->p2B8 = nullptr;
    __stosb((unsigned char*)(&pArg1->n2C0), 0, 8);
    return pArg1;
}
