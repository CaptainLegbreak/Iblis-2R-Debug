// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409A4B50;
struct Object_1409A4B50_1;
struct Object_1409A4B50_1
{
    Object_1409A4B50* p00;                  // 0x00
    long long n08;                          // 0x08
};
struct Object_1409A4B50
{
    char _unk0x00[0x1C];
};

void sub_000000014037F860(void*, void*, unsigned char);   // 0x000000014037F860
void* sub_00000001409A43E0(void*, void*, void*);   // 0x00000001409A43E0

// 0x00000001409A4B50
void* sub_00000001409A4B50(Object_1409A4B50_1* pArg1, void* pArg2, void* pArg3)
{
    if (pArg2 == pArg3)
        return pArg3;
    void* pLocal1 = pArg2;
    void* pLocal2 = pArg3;
    Object_1409A4B50* pLocal3 = (Object_1409A4B50*)sub_00000001409A43E0(pLocal2, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal4;
    sub_000000014037F860(pLocal3, &pArg1->p00[pArg1->n08], nLocal4);
    pArg1->n08 = pLocal3 - pArg1->p00;
    return pLocal1;
}
