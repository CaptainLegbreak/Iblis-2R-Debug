// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14112EDC0;
struct Object_14112EDC0_1;
struct Object_14112EDC0_1
{
    Object_14112EDC0* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_14112EDC0
{
    char _unk0x00[0x20];
};

void sub_00000001410D6A50(void*, void*, unsigned char);   // 0x00000001410D6A50
void* sub_00000001410D99E0(void*);   // 0x00000001410D99E0
void sub_0000000141130BB0(void*, void*);   // 0x0000000141130BB0

// 0x000000014112EDC0
void sub_000000014112EDC0(Object_14112EDC0_1* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_14112EDC0*)sub_00000001410D99E0(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000141130BB0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_14112EDC0* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        sub_00000001410D6A50(pLocal2, &pArg1->p00[nLocal1], nLocal3);
    }
    else
    {
        unsigned char nLocal4;
        sub_00000001410D6A50(pLocal2, pArg2, nLocal4);
    }
    ++pArg1->n08;
}
