// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141433BC0;
struct Object_141433BC0_1;
struct Object_141433BC0_2;
struct Object_141433BC0_2
{
    char _unk0x00[0x8];
    Object_141433BC0* p08;                  // 0x08
};
struct Object_141433BC0_1
{
    Object_141433BC0_2* p00;                // 0x00
    Object_141433BC0** p08;                 // 0x08
};
struct Object_141433BC0
{
    Object_141433BC0_2* p00;                // 0x00
    Object_141433BC0** p08;                 // 0x08
};

// 0x0000000141433BC0
void* sub_0000000141433BC0(Object_141433BC0* pArg1, Object_141433BC0_1* pArg2)
{
    pArg1->p08 = pArg2->p08;
    pArg1->p00 = pArg2->p00;
    if (pArg1->p08)
        *pArg1->p08 = pArg1;
    if (pArg1->p00)
        pArg1->p00->p08 = pArg1;
    pArg2->p08 = nullptr;
    pArg2->p00 = nullptr;
    return pArg1;
}
