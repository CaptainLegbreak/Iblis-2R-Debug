// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A622C0;
struct Object_144A622C0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    short n38;                              // 0x38
    char _unk0x3A[0x6];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x27];
    int n68;                                // 0x68
};

void* InlineString16(void*);   // 0x0000000140339830

// 0x0000000144A622C0
void* sub_0000000144A622C0(Object_144A622C0* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n04 = 0;
    pArg1->n08 = -1;
    InlineString16(&pArg1->n10);
    pArg1->n38 = 0;
    InlineString16(&pArg1->n40);
    pArg1->n68 = 0;
    return pArg1;
}
