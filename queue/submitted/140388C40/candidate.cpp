// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140388C40;
struct Object_140388C40_1;
struct Object_140388C40_2;
struct Object_140388C40_2
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_140388C40_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_140388C40
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

// 0x0000000140388C40
void* sub_0000000140388C40(Object_140388C40_1* pArg1, Object_140388C40_2* pArg2)
{
    Object_140388C40 tLocal1;
    tLocal1.f00 = pArg1->f00 - pArg2->f00;
    tLocal1.f04 = pArg1->f04 - pArg2->f04;
    return (void*)*(long long*)&tLocal1;
}
