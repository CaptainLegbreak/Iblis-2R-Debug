// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EFD220;
struct Object_142EFD220
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    unsigned char n30;                      // 0x30
};

void* sub_0000000142EFCA50(void*);   // 0x0000000142EFCA50

// 0x0000000142EFD220
void* sub_0000000142EFD220(Object_142EFD220* pArg1)
{
    pArg1->p00 = nullptr;
    pArg1->n08 = 4;
    pArg1->p10 = nullptr;
    pArg1->p18 = nullptr;
    pArg1->n20 = 0;
    pArg1->n24 = 0;
    pArg1->n28 = 0;
    sub_0000000142EFCA50(&pArg1->n30);
    return pArg1;
}
