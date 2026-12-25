// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434E65A0;
struct Object_1434E65A0_1;
struct Object_1434E65A0_1
{
    char _unk0x00[0x20];
    long long n20;                          // 0x20
};
struct Object_1434E65A0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_00000001434E5B30(void*, void*, void*);   // 0x00000001434E5B30
void* sub_00000001434E64B0(void*, void*, void*, void*);   // 0x00000001434E64B0

// 0x00000001434E65A0
void* sub_00000001434E65A0(Object_1434E65A0_1* pArg1, void* pArg2)
{
    Object_1434E65A0 tLocal1;
    sub_00000001434E5B30(pArg1, &tLocal1, pArg2);
    long long nLocal2 = pArg1->n20;
    void* pLocal3;
    sub_00000001434E64B0(pArg1, &pLocal3, tLocal1.p00, tLocal1.p08);
    return (void*)(nLocal2 - pArg1->n20);
}
