// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437336A0;
struct Object_1437336A0
{
    char _unk0x00[0x108B8];
    unsigned char n108B8;                   // 0x108B8
    unsigned char n108B9;                   // 0x108B9
};

// 0x00000001437336A0
void sub_00000001437336A0(Object_1437336A0* pArg1, unsigned char nArg2)
{
    if (!pArg1->n108B8)
    {
        pArg1->n108B8 = nArg2;
        return;
    }
    pArg1->n108B9 = nArg2;
}
