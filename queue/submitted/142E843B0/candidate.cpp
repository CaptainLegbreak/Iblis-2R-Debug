// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E843B0;
struct Object_142E843B0_1;
struct Object_142E843B0_2;
struct Object_142E843B0_2
{
    Object_142E843B0_1* p00;                // 0x00
    long long n08;                          // 0x08
};
struct Object_142E843B0_1
{
    char _unk0x00[0x18];
};
struct Object_142E843B0
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void sub_0000000142E7BFB0(void*, void*, unsigned char);   // 0x0000000142E7BFB0
void* sub_0000000142E7DF60(void*, void*, void*);   // 0x0000000142E7DF60

// 0x0000000142E843B0
void* sub_0000000142E843B0(Object_142E843B0_2* pArg1, Object_142E843B0* pArg2)
{
    Object_142E843B0* pLocal1 = pArg2;
    void* pLocal2 = sub_0000000142E7DF60(&pLocal1->n18, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal3;
    sub_0000000142E7BFB0(pLocal2, &pArg1->p00[pArg1->n08], nLocal3);
    --pArg1->n08;
    return pLocal1;
}
