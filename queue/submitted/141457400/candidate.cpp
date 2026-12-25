// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141457400;
struct Object_141457400_1;
struct Object_141457400_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
struct Object_141457400
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};

// 0x0000000141457400
void* sub_0000000141457400(Object_141457400* pArg1, Object_141457400_1* pArg2)
{
    Object_141457400 tLocal1;
    tLocal1.f00 = pArg1->f00 - pArg2->f00;
    tLocal1.f04 = pArg1->f04 - pArg2->f04;
    tLocal1.f08 = pArg1->f08 - pArg2->f08;
    *pArg1 = tLocal1;
    return pArg1;
}
