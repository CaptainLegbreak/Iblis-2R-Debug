// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EACD10;
struct Object_142EACD10_1;
struct Object_142EACD10_1
{
    Object_142EACD10* p00;                  // 0x00
    long long n08;                          // 0x08
};
struct Object_142EACD10
{
    char _unk0x00[0x98];
};

void sub_00000001411DC200(void*, void*, unsigned char);   // 0x00000001411DC200
void* sub_0000000142E9F6F0(void*, void*, void*);   // 0x0000000142E9F6F0

// 0x0000000142EACD10
void* sub_0000000142EACD10(Object_142EACD10_1* pArg1, void* pArg2, void* pArg3)
{
    if (pArg2 == pArg3)
        return pArg3;
    void* pLocal1 = pArg2;
    void* pLocal2 = pArg3;
    Object_142EACD10* pLocal3 = (Object_142EACD10*)sub_0000000142E9F6F0(pLocal2, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal4;
    sub_00000001411DC200(pLocal3, &pArg1->p00[pArg1->n08], nLocal4);
    pArg1->n08 = pLocal3 - pArg1->p00;
    return pLocal1;
}
