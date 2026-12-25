// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413E7D40;
struct Object_1413E7D40_1;
struct Object_1413E7D40_1
{
    Object_1413E7D40* p00;                  // 0x00
    long long n08;                          // 0x08
};
struct Object_1413E7D40
{
    char _unk0x00[0x130];
};

void sub_0000000141086560(void*, void*, unsigned char);   // 0x0000000141086560
void* sub_0000000141266000(void*, void*, void*);   // 0x0000000141266000

// 0x00000001413E7D40
void* sub_00000001413E7D40(Object_1413E7D40_1* pArg1, void* pArg2, void* pArg3)
{
    if (pArg2 == pArg3)
        return pArg3;
    void* pLocal1 = pArg2;
    void* pLocal2 = pArg3;
    Object_1413E7D40* pLocal3 = (Object_1413E7D40*)sub_0000000141266000(pLocal2, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal4;
    sub_0000000141086560(pLocal3, &pArg1->p00[pArg1->n08], nLocal4);
    pArg1->n08 = pLocal3 - pArg1->p00;
    return pLocal1;
}
