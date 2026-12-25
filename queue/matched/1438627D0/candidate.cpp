// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1438627D0;
struct Object_1438627D0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void sub_00000001438628B0(void*, unsigned char);   // 0x00000001438628B0

// 0x00000001438627D0
void sub_00000001438627D0(Object_1438627D0* pArg1, void* pArg2, int nArg3)
{
    unsigned char nLocal1 = pArg1->n08;
    sub_00000001438628B0(pArg2, nLocal1);
}
