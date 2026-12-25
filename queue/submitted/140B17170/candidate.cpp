// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B17170;
struct Object_140B17170
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x1];
    short n06;                              // 0x06
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    float f18;                              // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                      // 0x20
};

void* InlineString16(void*);   // 0x0000000140339830

// 0x0000000140B17170
void* sub_0000000140B17170(Object_140B17170* pArg1)
{
    pArg1->n00 = -1;
    pArg1->n04 = 0;
    pArg1->n06 = 0;
    pArg1->n08 = 0;
    pArg1->p10 = nullptr;
    pArg1->f18 = 0.0f;
    InlineString16(&pArg1->n20);
    return pArg1;
}
