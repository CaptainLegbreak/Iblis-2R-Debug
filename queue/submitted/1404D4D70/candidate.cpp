// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404D4D70;
struct Object_1404D4D70_1;
struct Object_1404D4D70_1
{
    Object_1404D4D70* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_1404D4D70
{
    char _unk0x00[0x10];
};

void sub_00000001404D3700(void*, void*, unsigned char);   // 0x00000001404D3700
void* sub_00000001404D37D0(void*);   // 0x00000001404D37D0
void sub_00000001404D4EA0(void*, void*);   // 0x00000001404D4EA0

// 0x00000001404D4D70
void sub_00000001404D4D70(Object_1404D4D70_1* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_1404D4D70*)sub_00000001404D37D0(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001404D4EA0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_1404D4D70* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        sub_00000001404D3700(pLocal2, &pArg1->p00[nLocal1], nLocal3);
    }
    else
    {
        unsigned char nLocal4;
        sub_00000001404D3700(pLocal2, pArg2, nLocal4);
    }
    ++pArg1->n08;
}
