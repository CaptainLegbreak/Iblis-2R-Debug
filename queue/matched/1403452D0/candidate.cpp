// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403452D0;
struct Object_1403452D0
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0x1F];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
};

// 0x00000001403452D0
void* sub_00000001403452D0(Object_1403452D0* pArg1)
{
    pArg1->n20 = 0x100000;
    pArg1->an00[0] = 0;
    pArg1->n24 = 0;
    pArg1->n28 = 4;
    return pArg1;
}
