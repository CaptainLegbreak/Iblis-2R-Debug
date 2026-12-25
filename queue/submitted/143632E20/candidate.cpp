// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143632E20;
struct Object_143632E20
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

void* sub_0000000143632900(void*, void*);   // 0x0000000143632900

// 0x0000000143632E20
void* sub_0000000143632E20(Object_143632E20* pArg1, void* pArg2)
{
    pArg1->p00 = nullptr;
    pArg1->p08 = nullptr;
    pArg1->p10 = nullptr;
    void* pLocal1 = &pArg1->n18;
    sub_0000000143632900(pLocal1, pArg2);
    pArg1->p30 = nullptr;
    pArg1->n38 = 0;
    pArg1->n3C = 0;
    return pArg1;
}
