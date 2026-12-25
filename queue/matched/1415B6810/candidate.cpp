// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415B6810;
struct Object_1415B6810_1;
struct Object_1415B6810_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_1415B6810
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void sub_00000001415B7020(void*);   // 0x00000001415B7020

// 0x00000001415B6810
void* sub_00000001415B6810(Object_1415B6810* pArg1, Object_1415B6810_1* pArg2)
{
    sub_00000001415B7020(pArg1);
    pArg1->p00 = pArg2->p00;
    pArg1->p08 = pArg2->p08;
    pArg2->p00 = nullptr;
    pArg2->p08 = nullptr;
    return pArg1;
}
