// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14099A110;
struct Object_14099A110_1;
struct Object_14099A110_1
{
    Object_14099A110* p00;                  // 0x00
    long long n08;                          // 0x08
};
struct Object_14099A110
{
    char _unk0x00[0x2C];
};

void sub_000000014093F170(void*, void*, unsigned char);   // 0x000000014093F170
void* sub_0000000140984A90(void*, void*, void*);   // 0x0000000140984A90

// 0x000000014099A110
void* sub_000000014099A110(Object_14099A110_1* pArg1, void* pArg2, void* pArg3)
{
    if (pArg2 == pArg3)
        return pArg3;
    void* pLocal1 = pArg2;
    void* pLocal2 = pArg3;
    Object_14099A110* pLocal3 = (Object_14099A110*)sub_0000000140984A90(pLocal2, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal4;
    sub_000000014093F170(pLocal3, &pArg1->p00[pArg1->n08], nLocal4);
    pArg1->n08 = pLocal3 - pArg1->p00;
    return pLocal1;
}
