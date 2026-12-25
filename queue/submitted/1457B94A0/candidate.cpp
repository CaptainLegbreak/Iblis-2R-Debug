// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140347880;
struct Object_1457B94A0;
struct Object_1457B94A0_1;
struct Object_1457B94A0_2;
struct Object_1457B94A0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1457B94A0_1
{
    Object_1457B94A0_2* p00;                // 0x00
    Object_140347880* p08;                  // 0x08
};
struct Object_1457B94A0
{
    void* p00;                              // 0x00
    Object_140347880* p08;                  // 0x08
};

int sub_0000000140347880(Object_140347880*);   // 0x0000000140347880

// 0x00000001457B94A0
void* sub_00000001457B94A0(Object_1457B94A0* pArg1, Object_1457B94A0_1* pArg2, void* pArg3)
{
    pArg1->p00 = pArg2->p00 ? &pArg2->p00->n08 : nullptr;
    pArg1->p08 = pArg2->p08;
    if (pArg1->p08)
        sub_0000000140347880(pArg1->p08);
    return pArg1;
}
