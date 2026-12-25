// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14354F210;
struct Object_14354F210
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};

extern char g_00000001482143A8[];   // 0x00000001482143A8
void* sub_00000001435501F0(void*);   // 0x00000001435501F0

// 0x000000014354F210
void* sub_000000014354F210(Object_14354F210* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    sub_00000001435501F0(pArg1);
    pArg1->p00 = g_00000001482143A8;
    pArg1->p08 = pArg2;
    pArg1->p10 = pArg3;
    pArg1->p18 = pArg4;
    pArg1->p20 = pArg5;
    return pArg1;
}
