// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409CD140;
struct Object_1409CD140_1;
struct Object_1409CD140_1
{
    Object_1409CD140* p00;                  // 0x00
    long long n08;                          // 0x08
};
struct Object_1409CD140
{
    char _unk0x00[0x1AC];
};

void sub_000000014093EDD0(void*, void*, unsigned char);   // 0x000000014093EDD0
void* sub_00000001409C0FB0(void*, void*, void*);   // 0x00000001409C0FB0

// 0x00000001409CD140
void* sub_00000001409CD140(Object_1409CD140_1* pArg1, void* pArg2, void* pArg3)
{
    if (pArg2 == pArg3)
        return pArg3;
    void* pLocal1 = pArg2;
    void* pLocal2 = pArg3;
    Object_1409CD140* pLocal3 = (Object_1409CD140*)sub_00000001409C0FB0(pLocal2, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal4;
    sub_000000014093EDD0(pLocal3, &pArg1->p00[pArg1->n08], nLocal4);
    pArg1->n08 = pLocal3 - pArg1->p00;
    return pLocal1;
}
