// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D3C7D0;
struct Object_142D3C7D0_1;
struct Object_142D3E0B0;
struct Object_142D3C7D0_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
struct Object_142D3C7D0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};

float sub_0000000142D3E0B0(Object_142D3E0B0*, float);   // 0x0000000142D3E0B0

// 0x0000000142D3C7D0
void* sub_0000000142D3C7D0(void** pArg1, Object_142D3C7D0* pArg2, Object_142D3C7D0_1* pArg3)
{
    void* pLocal1 = *pArg1;
    pArg2->f00 = sub_0000000142D3E0B0((Object_142D3E0B0*)pLocal1, pArg3->f00);
    void* pLocal2 = *pArg1;
    pArg2->f04 = sub_0000000142D3E0B0((Object_142D3E0B0*)pLocal2, pArg3->f04);
    void* pLocal3 = *pArg1;
    pArg2->f08 = sub_0000000142D3E0B0((Object_142D3E0B0*)pLocal3, pArg3->f08);
    return pArg2;
}
