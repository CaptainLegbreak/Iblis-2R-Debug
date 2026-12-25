// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140AC9CE0;
struct Object_140AC9CE0_1;
struct Object_140AC9CE0_1
{
    Object_140AC9CE0* p00;                  // 0x00
    long long n08;                          // 0x08
};
struct Object_140AC9CE0
{
    char _unk0x00[0x150];
};

void sub_000000014093EE30(void*, void*, unsigned char);   // 0x000000014093EE30
void* sub_0000000140AB5C10(void*, void*, void*);   // 0x0000000140AB5C10

// 0x0000000140AC9CE0
void* sub_0000000140AC9CE0(Object_140AC9CE0_1* pArg1, void* pArg2, void* pArg3)
{
    if (pArg2 == pArg3)
        return pArg3;
    void* pLocal1 = pArg2;
    void* pLocal2 = pArg3;
    Object_140AC9CE0* pLocal3 = (Object_140AC9CE0*)sub_0000000140AB5C10(pLocal2, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal4;
    sub_000000014093EE30(pLocal3, &pArg1->p00[pArg1->n08], nLocal4);
    pArg1->n08 = pLocal3 - pArg1->p00;
    return pLocal1;
}
