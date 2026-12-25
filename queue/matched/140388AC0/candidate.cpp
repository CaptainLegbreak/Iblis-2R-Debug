// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140388AC0;
struct Object_140388AC0_1;
struct Object_140388AC0_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_140388AC0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

// 0x0000000140388AC0
void* sub_0000000140388AC0(float fArg1, Object_140388AC0_1* pArg2)
{
    Object_140388AC0 tLocal1;
    tLocal1.f00 = fArg1 * pArg2->f00;
    tLocal1.f04 = fArg1 * pArg2->f04;
    return (void*)*(long long*)&tLocal1;
}
