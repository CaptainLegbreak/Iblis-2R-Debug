// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431AA1E0;
struct Object_1431AA1E0_1;
struct Object_1431AA1E0_1
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x8F];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x7];
    unsigned char nA0;                      // 0xA0
};
struct Object_1431AA1E0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x8F];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x7];
    unsigned char nA0;                      // 0xA0
};

void* sub_000000014316B4D0(void*, void*);   // 0x000000014316B4D0
void* sub_0000000143185E20(void*, void*);   // 0x0000000143185E20
void* sub_00000001431864A0(void*, void*);   // 0x00000001431864A0

// 0x00000001431AA1E0
void* sub_00000001431AA1E0(Object_1431AA1E0* pArg1, Object_1431AA1E0_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    void* pLocal1 = &pArg1->n08;
    sub_0000000143185E20(pLocal1, &pArg2->n08);
    void* pLocal2 = &pArg1->n98;
    sub_000000014316B4D0(pLocal2, &pArg2->n98);
    void* pLocal3 = &pArg1->nA0;
    sub_00000001431864A0(pLocal3, &pArg2->nA0);
    return pArg1;
}
