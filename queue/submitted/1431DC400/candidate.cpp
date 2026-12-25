// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431DC400;
struct Object_1431DC400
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

void* sub_00000001410625B0(void*, void*);   // 0x00000001410625B0
void* sub_000000014316B4D0(void*, void*);   // 0x000000014316B4D0
void* sub_0000000143183ED0(void*);   // 0x0000000143183ED0
void* sub_0000000143183EF0(void*);   // 0x0000000143183EF0
void* sub_00000001431864A0(void*, void*);   // 0x00000001431864A0

// 0x00000001431DC400
void* sub_00000001431DC400(Object_1431DC400* pArg1, void** pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    pArg1->p00 = *pArg2;
    void* pLocal1 = &pArg1->n08;
    sub_00000001410625B0(pLocal1, pArg3);
    void* pLocal2 = &pArg1->n10;
    sub_00000001410625B0(pLocal2, pArg4);
    void* pLocal3 = &pArg1->n18;
    sub_000000014316B4D0(pLocal3, sub_0000000143183EF0(pArg5));
    void* pLocal4 = &pArg1->n20;
    sub_00000001431864A0(pLocal4, sub_0000000143183ED0(pArg6));
    return pArg1;
}
