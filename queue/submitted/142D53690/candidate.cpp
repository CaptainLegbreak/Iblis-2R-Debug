// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D53690;
struct Object_142D53690_1;
struct Object_142D53690_2;
struct Object_142D53690_2
{
    Object_142D53690_1* p00;                // 0x00
    long long n08;                          // 0x08
};
struct Object_142D53690_1
{
    char _unk0x00[0x68];
};
struct Object_142D53690
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
};

void sub_0000000142D4DA70(void*, void*, unsigned char);   // 0x0000000142D4DA70
void* sub_0000000142D4EC60(void*, void*, void*);   // 0x0000000142D4EC60

// 0x0000000142D53690
void* sub_0000000142D53690(Object_142D53690_2* pArg1, Object_142D53690* pArg2)
{
    Object_142D53690* pLocal1 = pArg2;
    void* pLocal2 = sub_0000000142D4EC60(&pLocal1->n68, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal3;
    sub_0000000142D4DA70(pLocal2, &pArg1->p00[pArg1->n08], nLocal3);
    --pArg1->n08;
    return pLocal1;
}
