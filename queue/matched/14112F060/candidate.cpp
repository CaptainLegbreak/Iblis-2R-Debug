// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410D6A80;
struct Object_14112F060;
struct Object_14112F060
{
    Object_1410D6A80* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_1410D6A80
{
    char _unk0x00[0x38];
};

void sub_00000001410D6A80(Object_1410D6A80*, Object_1410D6A80*, unsigned char);   // 0x00000001410D6A80
void* sub_00000001410D99F0(void*);   // 0x00000001410D99F0
void sub_0000000141130D30(void*, void*);   // 0x0000000141130D30

// 0x000000014112F060
void sub_000000014112F060(Object_14112F060* pArg1, Object_1410D6A80* pArg2)
{
    unsigned long long nLocal1 = (Object_1410D6A80*)sub_00000001410D99F0(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000141130D30(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_1410D6A80* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        sub_00000001410D6A80(pLocal2, &pArg1->p00[nLocal1], nLocal3);
    }
    else
    {
        unsigned char nLocal4;
        sub_00000001410D6A80(pLocal2, pArg2, nLocal4);
    }
    ++pArg1->n08;
}
