// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140362C80;
struct Object_140362C80_1;
struct Object_140362C80_1
{
    Object_140362C80* p00;                  // 0x00
    long long n08;                          // 0x08
};
struct Object_140362C80
{
    char _unk0x00[0x38];
};

void sub_0000000140351460(void*, void*, unsigned char);   // 0x0000000140351460
void* sub_0000000140352E70(void*, void*, void*);   // 0x0000000140352E70

// 0x0000000140362C80
void* sub_0000000140362C80(Object_140362C80_1* pArg1, void* pArg2, void* pArg3)
{
    if (pArg2 == pArg3)
        return pArg3;
    void* pLocal1 = pArg2;
    void* pLocal2 = pArg3;
    Object_140362C80* pLocal3 = (Object_140362C80*)sub_0000000140352E70(pLocal2, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal4;
    sub_0000000140351460(pLocal3, &pArg1->p00[pArg1->n08], nLocal4);
    pArg1->n08 = pLocal3 - pArg1->p00;
    return pLocal1;
}
