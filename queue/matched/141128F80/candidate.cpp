// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141128F80;
struct Object_141128F80_1;
struct Object_141128F80_2;
struct Object_141128F80_2
{
    Object_141128F80_1* p00;                // 0x00
    long long n08;                          // 0x08
};
struct Object_141128F80_1
{
    char _unk0x00[0xC0];
};
struct Object_141128F80
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
};

void sub_00000001410D6E50(void*, void*, unsigned char);   // 0x00000001410D6E50
void* sub_00000001410F1850(void*, void*, void*);   // 0x00000001410F1850

// 0x0000000141128F80
void* sub_0000000141128F80(Object_141128F80_2* pArg1, Object_141128F80* pArg2)
{
    Object_141128F80* pLocal1 = pArg2;
    void* pLocal2 = sub_00000001410F1850(&pLocal1->nC0, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal3;
    sub_00000001410D6E50(pLocal2, &pArg1->p00[pArg1->n08], nLocal3);
    --pArg1->n08;
    return pLocal1;
}
