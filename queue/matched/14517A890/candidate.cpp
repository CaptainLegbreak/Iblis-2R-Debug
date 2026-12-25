// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14517A890;
struct Object_14517A890
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    unsigned char n38;                      // 0x38
    char _unk0x39[0x7];
    void* p40;                              // 0x40
    unsigned char n48;                      // 0x48
    char _unk0x49[0x3];
    int n4C;                                // 0x4C
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
};

void* InlineString16(void*);   // 0x0000000140339830

// 0x000000014517A890
void* sub_000000014517A890(Object_14517A890* pArg1)
{
    pArg1->n00 = 0;
    pArg1->p08 = nullptr;
    pArg1->p10 = nullptr;
    pArg1->p18 = nullptr;
    pArg1->p20 = nullptr;
    pArg1->p28 = nullptr;
    pArg1->p30 = nullptr;
    pArg1->n38 = 0;
    pArg1->p40 = nullptr;
    pArg1->n48 = 0;
    pArg1->n4C = 600;
    InlineString16(&pArg1->n50);
    InlineString16(&pArg1->n78);
    return pArg1;
}
