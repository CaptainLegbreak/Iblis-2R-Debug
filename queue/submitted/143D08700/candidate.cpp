// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_143D08700;
struct Object_143D08700_1;
struct Object_143D08700_2;
struct Object_143D08700_3;
struct Object_143D08700_3
{
    void* p00;                              // 0x00
};
struct Object_143D08700_2
{
    void* p00;                              // 0x00
};
struct Object_143D08700_1
{
    void* p00;                              // 0x00
};
struct Object_143D08700
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    unsigned char n38;                      // 0x38
    char _unk0x39[0xF];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x2F];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x2E57];
    void* p2ED0;                            // 0x2ED0
};

extern void* g_00000001485FCE60;   // 0x00000001485FCE60
extern void* g_00000001485FCE68;   // 0x00000001485FCE68
extern void* g_00000001485FCE70;   // 0x00000001485FCE70
void* sub_0000000143CA9A60(void*);   // 0x0000000143CA9A60
void* sub_0000000143D0A1E0(void*);   // 0x0000000143D0A1E0

// 0x0000000143D08700
void* sub_0000000143D08700(Object_143D08700* pArg1)
{
    pArg1->n00 = 0;
    pArg1->p08 = g_00000001485FCE60;
    pArg1->p10 = g_00000001485FCE68;
    pArg1->p18 = g_00000001485FCE70;
    Object_143D08700_1 tLocal1 = {};
    pArg1->p20 = tLocal1.p00;
    Object_143D08700_2 tLocal2 = {};
    pArg1->p28 = tLocal2.p00;
    Object_143D08700_3 tLocal3 = {};
    pArg1->p30 = tLocal3.p00;
    sub_0000000143D0A1E0(&pArg1->n38);
    __stosb((unsigned char*)(&pArg1->n48), 0, 48);
    sub_0000000143CA9A60(&pArg1->n78);
    pArg1->p2ED0 = nullptr;
    return pArg1;
}
