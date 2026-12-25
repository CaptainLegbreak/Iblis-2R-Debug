// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14532ED70;
struct Object_14532ED70
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    unsigned char n40;                      // 0x40
    char _unk0x41[0x37];
    unsigned char n78;                      // 0x78
};

extern char g_00000001493D55E8[];   // 0x00000001493D55E8
void* sub_0000000145330F40(void*);   // 0x0000000145330F40
void* sub_0000000145330F80(void*);   // 0x0000000145330F80
void sub_0000000145677AD0(void*, void*);   // 0x0000000145677AD0

// 0x000000014532ED70
void* sub_000000014532ED70(Object_14532ED70* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    sub_0000000145330F80(pArg1);
    void* pLocal1 = &pArg1->n08;
    sub_0000000145677AD0(pLocal1, pArg2);
    pArg1->p00 = g_00000001493D55E8;
    pArg1->p18 = pArg3;
    pArg1->p20 = pArg2;
    pArg1->p28 = pArg4;
    pArg1->p30 = pArg5;
    pArg1->p38 = pArg6;
    sub_0000000145330F40(&pArg1->n40);
    pArg1->n78 = 0;
    return pArg1;
}
