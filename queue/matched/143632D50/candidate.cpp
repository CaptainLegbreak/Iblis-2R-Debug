// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143632D50;
struct Object_143632D50_1;
struct Object_143632D50_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    void* p30;                              // 0x30
    int n38;                                // 0x38
    int n3C;                                // 0x3C
};
struct Object_143632D50
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    void* p30;                              // 0x30
    int n38;                                // 0x38
    int n3C;                                // 0x3C
};

void* sub_00000001436328A0(void*, void*);   // 0x00000001436328A0

// 0x0000000143632D50
void* sub_0000000143632D50(Object_143632D50* pArg1, Object_143632D50_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->p08 = pArg2->p08;
    pArg1->p10 = pArg2->p10;
    void* pLocal1 = &pArg1->n18;
    sub_00000001436328A0(pLocal1, &pArg2->n18);
    pArg1->p30 = pArg2->p30;
    pArg1->n38 = pArg2->n38;
    pArg1->n3C = pArg2->n3C;
    return pArg1;
}
