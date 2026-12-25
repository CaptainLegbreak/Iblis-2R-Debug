// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431DC310;
struct Object_1431DC310_1;
struct Object_1431DC310_1
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
};
struct Object_1431DC310
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
};

void* sub_00000001412AEB50(void*, void*);   // 0x00000001412AEB50
void* sub_000000014316B4D0(void*, void*);   // 0x000000014316B4D0
void* sub_00000001431864A0(void*, void*);   // 0x00000001431864A0

// 0x00000001431DC310
void* sub_00000001431DC310(Object_1431DC310* pArg1, Object_1431DC310_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    void* pLocal1 = &pArg1->n08;
    sub_00000001412AEB50(pLocal1, &pArg2->n08);
    void* pLocal2 = &pArg1->n10;
    sub_00000001412AEB50(pLocal2, &pArg2->n10);
    void* pLocal3 = &pArg1->n18;
    sub_000000014316B4D0(pLocal3, &pArg2->n18);
    void* pLocal4 = &pArg1->n20;
    sub_00000001431864A0(pLocal4, &pArg2->n20);
    return pArg1;
}
