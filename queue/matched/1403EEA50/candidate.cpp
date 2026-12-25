// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403EEA50;
struct Object_1403EEA50_1;
struct Object_1403EEA50_1
{
    Object_1403EEA50* p00;                  // 0x00
    long long n08;                          // 0x08
};
struct Object_1403EEA50
{
    char _unk0x00[0x10];
};

void sub_00000001403EAE00(void*, void*, unsigned char);   // 0x00000001403EAE00
void* sub_00000001403EB950(void*, void*, void*);   // 0x00000001403EB950

// 0x00000001403EEA50
void* sub_00000001403EEA50(Object_1403EEA50_1* pArg1, void* pArg2, void* pArg3)
{
    if (pArg2 == pArg3)
        return pArg3;
    void* pLocal1 = pArg2;
    void* pLocal2 = pArg3;
    Object_1403EEA50* pLocal3 = (Object_1403EEA50*)sub_00000001403EB950(pLocal2, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal4;
    sub_00000001403EAE00(pLocal3, &pArg1->p00[pArg1->n08], nLocal4);
    pArg1->n08 = pLocal3 - pArg1->p00;
    return pLocal1;
}
