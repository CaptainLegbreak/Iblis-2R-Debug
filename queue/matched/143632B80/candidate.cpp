// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143632B80;
struct Object_143632B80
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    void* p28;                              // 0x28
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
};

void* sub_0000000143632670(void*, void*);   // 0x0000000143632670

// 0x0000000143632B80
void* sub_0000000143632B80(Object_143632B80* pArg1, void* pArg2)
{
    Object_143632B80* pLocal1 = pArg1;
    sub_0000000143632670(pLocal1, pArg2);
    pArg1->n18 = 0;
    pArg1->n1C = 0;
    pArg1->n20 = 0;
    pArg1->p28 = nullptr;
    pArg1->n30 = 0;
    pArg1->n34 = 0;
    pArg1->n38 = 0;
    pArg1->n3C = 0;
    pArg1->n40 = 0;
    return pArg1;
}
