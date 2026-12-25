// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14577E4F0;
struct Object_14577E4F0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x27];
    unsigned char n40;                      // 0x40
};

void* InlineString16(void*);   // 0x0000000140339830

// 0x000000014577E4F0
void* sub_000000014577E4F0(Object_14577E4F0* pArg1)
{
    pArg1->n00 = 0x493E0;
    pArg1->n04 = 3;
    pArg1->n08 = 0x2710;
    pArg1->n0C = 0x493E0;
    pArg1->n10 = 0;
    InlineString16(&pArg1->n18);
    pArg1->n40 = 1;
    return pArg1;
}
