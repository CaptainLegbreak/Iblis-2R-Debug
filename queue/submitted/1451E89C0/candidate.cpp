// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451E89C0;
struct Object_1451E89C0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

// 0x00000001451E89C0
void* sub_00000001451E89C0(Object_1451E89C0* pArg1, void* pArg2, void* pArg3)
{
    Object_1451E89C0 tLocal1;
    tLocal1.p00 = pArg2;
    tLocal1.p08 = pArg3;
    *pArg1 = tLocal1;
    return pArg1;
}
