// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B34820;
struct Object_140B34820_1;
struct Object_140B34820_1
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x1];
    short n06;                              // 0x06
    unsigned char n08;                      // 0x08
};
struct Object_140B34820
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x1];
    short n06;                              // 0x06
    unsigned char n08;                      // 0x08
};

void* sub_0000000140A5FCF0(void*, void*);   // 0x0000000140A5FCF0

// 0x0000000140B34820
void* sub_0000000140B34820(Object_140B34820* pArg1, Object_140B34820_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg2->n04;
    pArg1->n06 = pArg2->n06;
    void* pLocal1 = &pArg1->n08;
    sub_0000000140A5FCF0(pLocal1, &pArg2->n08);
    return pArg1;
}
