// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141110C30;
struct Object_141110C30_1;
struct Object_141110C30_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_141110C30
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

// 0x0000000141110C30
void* sub_0000000141110C30(Object_141110C30_1* pArg1, float fArg2)
{
    Object_141110C30 tLocal1;
    tLocal1.f00 = pArg1->f00 + fArg2;
    tLocal1.f04 = pArg1->f04 + fArg2;
    return (void*)*(long long*)&tLocal1;
}
