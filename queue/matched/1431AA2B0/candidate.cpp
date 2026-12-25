// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431AA2B0;
struct Object_1431AA2B0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x8F];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x7];
    unsigned char nA0;                      // 0xA0
};

void* sub_000000014316B4D0(void*, void*);   // 0x000000014316B4D0
void* sub_0000000143183ED0(void*);   // 0x0000000143183ED0
void* sub_0000000143183EF0(void*);   // 0x0000000143183EF0
void* sub_0000000143185E80(void*, void*);   // 0x0000000143185E80
void* sub_00000001431864A0(void*, void*);   // 0x00000001431864A0

// 0x00000001431AA2B0
void* sub_00000001431AA2B0(Object_1431AA2B0* pArg1, void** pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    pArg1->p00 = *pArg2;
    void* pLocal1 = &pArg1->n08;
    sub_0000000143185E80(pLocal1, pArg3);
    void* pLocal2 = &pArg1->n98;
    sub_000000014316B4D0(pLocal2, sub_0000000143183EF0(pArg4));
    void* pLocal3 = &pArg1->nA0;
    sub_00000001431864A0(pLocal3, sub_0000000143183ED0(pArg5));
    return pArg1;
}
