// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CD5D50;
struct Object_143CD5D50_1;
struct Object_143CD5D50_1
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    char _unk0x0A[0x2];
    unsigned char n0C;                      // 0x0C
};
struct Object_143CD5D50
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    char _unk0x0A[0x2];
    unsigned char n0C;                      // 0x0C
};

void* sub_0000000143CD5530(void*, void*);   // 0x0000000143CD5530

// 0x0000000143CD5D50
void* sub_0000000143CD5D50(Object_143CD5D50* pArg1, Object_143CD5D50_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->n08 = pArg2->n08;
    pArg1->n09 = pArg2->n09;
    void* pLocal1 = &pArg1->n0C;
    sub_0000000143CD5530(pLocal1, &pArg2->n0C);
    return pArg1;
}
