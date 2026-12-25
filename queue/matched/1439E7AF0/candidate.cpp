// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439E7AF0;
struct Object_1439E7AF0_1;
struct Object_1439E7AF0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Object_1439E7AF0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};

// 0x00000001439E7AF0
void sub_00000001439E7AF0(Object_1439E7AF0* pArg1, Object_1439E7AF0_1* pArg2)
{
    void* pLocal1 = pArg1->p00;
    void* pLocal2 = pArg2->p00;
    void* pLocal3 = pArg1->p08;
    void* pLocal4 = pArg2->p08;
    void* pLocal5 = pArg1->p10;
    void* pLocal6 = pArg2->p10;
    pArg1->p00 = pLocal2;
    pArg2->p00 = pLocal1;
    pArg1->p08 = pLocal4;
    pArg2->p08 = pLocal3;
    pArg1->p10 = pLocal6;
    pArg2->p10 = pLocal5;
}
