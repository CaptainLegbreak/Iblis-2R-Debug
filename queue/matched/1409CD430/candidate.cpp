// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409CD430;
struct Object_1409CD430_1;
struct Object_1409CD430_1
{
    Object_1409CD430* p00;                  // 0x00
    long long n08;                          // 0x08
};
struct Object_1409CD430
{
    char _unk0x00[0x100];
};

void sub_000000014093F190(void*, void*, unsigned char);   // 0x000000014093F190
void* sub_00000001409C1130(void*, void*, void*);   // 0x00000001409C1130

// 0x00000001409CD430
void* sub_00000001409CD430(Object_1409CD430_1* pArg1, void* pArg2, void* pArg3)
{
    if (pArg2 == pArg3)
        return pArg3;
    void* pLocal1 = pArg2;
    void* pLocal2 = pArg3;
    Object_1409CD430* pLocal3 = (Object_1409CD430*)sub_00000001409C1130(pLocal2, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal4;
    sub_000000014093F190(pLocal3, &pArg1->p00[pArg1->n08], nLocal4);
    pArg1->n08 = pLocal3 - pArg1->p00;
    return pLocal1;
}
