// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E9BE90;
struct Object_140E9BE90
{
    short n00;                              // 0x00
    char _unk0x02[0x2];
    int n04;                                // 0x04
};

// 0x0000000140E9BE90
void* sub_0000000140E9BE90(Object_140E9BE90* pArg1, unsigned char nArg2, short* pArg3)
{
    pArg1->n00 = *pArg3;
    pArg1->n04 = 0;
    return pArg1;
}
