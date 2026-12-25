// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14493ECE0;
struct Object_14493ECE0_1;
struct Object_14493ECE0_1
{
    Object_14493ECE0* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_14493ECE0
{
    char _unk0x00[0x50];
};

void* sub_00000001448EE2E0(void*, void*, unsigned char);   // 0x00000001448EE2E0
void* sub_00000001448EEBB0(void*);   // 0x00000001448EEBB0
void sub_0000000144943950(void*, void*);   // 0x0000000144943950

// 0x000000014493ECE0
void sub_000000014493ECE0(Object_14493ECE0_1* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_14493ECE0*)sub_00000001448EEBB0(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000144943950(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_14493ECE0* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        sub_00000001448EE2E0(pLocal2, &pArg1->p00[nLocal1], nLocal3);
    }
    else
    {
        unsigned char nLocal4;
        sub_00000001448EE2E0(pLocal2, pArg2, nLocal4);
    }
    ++pArg1->n08;
}
