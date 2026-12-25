// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140571ED0;
struct Object_140571ED0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x3];
    int n10;                                // 0x10
    int n14;                                // 0x14
    unsigned char n18;                      // 0x18
    char _unk0x19[0x3];
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    char _unk0x24[0x4];
    void* p28;                              // 0x28
};

// 0x0000000140571ED0
void* sub_0000000140571ED0(Object_140571ED0* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n04 = 0;
    pArg1->n08 = 0;
    pArg1->n0C = 0;
    pArg1->n10 = 0;
    pArg1->n14 = 0;
    pArg1->n18 = 0;
    pArg1->n1C = -1;
    pArg1->n20 = 0;
    pArg1->p28 = (void*)-1;
    return pArg1;
}
