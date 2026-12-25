// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FA3C30;
struct Object_143FA3C30
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x2];
    unsigned char n0A;                      // 0x0A
    unsigned char n0B;                      // 0x0B
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
};

void* InlineString16(void*);   // 0x0000000140339830

// 0x0000000143FA3C30
void* sub_0000000143FA3C30(Object_143FA3C30* pArg1)
{
    pArg1->n04 = 2;
    pArg1->n0A = 0;
    pArg1->n0B = 0;
    InlineString16(&pArg1->n10);
    return pArg1;
}
