// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434E7700;
struct Object_1434E7700_1;
struct Object_1434E7700_1
{
    Object_1434E7700* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_1434E7700
{
    char _unk0x00[0x38];
};

void* sub_00000001434D6EC0(void*, void*, unsigned char);   // 0x00000001434D6EC0
void* sub_00000001434D7490(void*);   // 0x00000001434D7490
void* sub_00000001434D8810(void*);   // 0x00000001434D8810
void sub_00000001434E8DB0(void*, void*);   // 0x00000001434E8DB0

// 0x00000001434E7700
void sub_00000001434E7700(Object_1434E7700_1* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_1434E7700*)sub_00000001434D7490(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001434E8DB0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_1434E7700* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        sub_00000001434D6EC0(pLocal2, sub_00000001434D8810(&pArg1->p00[nLocal1]), nLocal3);
    }
    else
    {
        unsigned char nLocal4;
        sub_00000001434D6EC0(pLocal2, sub_00000001434D8810(pArg2), nLocal4);
    }
    ++pArg1->n08;
}
