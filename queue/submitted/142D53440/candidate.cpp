// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D53440;
struct Object_142D53440_1;
struct Object_142D53440_2;
struct Object_142D53440_2
{
    Object_142D53440_1* p00;                // 0x00
    long long n08;                          // 0x08
};
struct Object_142D53440_1
{
    char _unk0x00[0x70];
};
struct Object_142D53440
{
    char _unk0x00[0x70];
    unsigned char n70;                      // 0x70
};

void sub_0000000142D4D9F0(void*, void*, unsigned char);   // 0x0000000142D4D9F0
void* sub_0000000142D4EB60(void*, void*, void*);   // 0x0000000142D4EB60

// 0x0000000142D53440
void* sub_0000000142D53440(Object_142D53440_2* pArg1, Object_142D53440* pArg2)
{
    Object_142D53440* pLocal1 = pArg2;
    void* pLocal2 = sub_0000000142D4EB60(&pLocal1->n70, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal3;
    sub_0000000142D4D9F0(pLocal2, &pArg1->p00[pArg1->n08], nLocal3);
    --pArg1->n08;
    return pLocal1;
}
