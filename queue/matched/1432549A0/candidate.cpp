// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432549A0;
struct Object_1432549A0_1;
struct Object_1432549A0_1
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0xC];
    int n20;                                // 0x20
    char _unk0x24[0x4];
};
struct Object_1432549A0
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    Object_1432549A0_1* p08;                // 0x08
};

// 0x00000001432549A0
void sub_00000001432549A0(Object_1432549A0* pArg1)
{
    unsigned int nLocal1 = pArg1->n00;
    for (Object_1432549A0_1* pLocal2 = pArg1->p08; nLocal1 > 0; --nLocal1, ++pLocal2)
    {
        pLocal2->n10 &= -5;
        pLocal2->n20 = -1;
    }
}
