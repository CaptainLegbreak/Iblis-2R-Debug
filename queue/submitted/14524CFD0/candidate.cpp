// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14524CFD0;
struct Object_14524CFD0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};

extern char g_00000001493B04B0[];   // 0x00000001493B04B0
void* sub_000000014517A850(void*);   // 0x000000014517A850

// 0x000000014524CFD0
void* sub_000000014524CFD0(Object_14524CFD0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_000000014517A850(pArg1);
    pArg1->p00 = g_00000001493B04B0;
    pArg1->p08 = pArg2;
    pArg1->p10 = pArg3;
    pArg1->p18 = pArg4;
    return pArg1;
}
