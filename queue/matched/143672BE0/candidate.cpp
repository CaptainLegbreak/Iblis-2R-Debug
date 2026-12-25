// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143672BE0;
struct Object_143672BE0_1;
struct Object_143672BE0_2;
struct Object_143672BE0_2
{
    char _unk0x00[0x18A];
    unsigned char n18A;                     // 0x18A
};
struct Object_143672BE0_1
{
    char _unk0x00[0x18A];
    unsigned char n18A;                     // 0x18A
};
struct Object_143672BE0
{
    char _unk0x00[0xD8];
    Object_143672BE0_2* pD8;                // 0xD8
    Object_143672BE0_1* pE0;                // 0xE0
};

// 0x0000000143672BE0
void sub_0000000143672BE0(Object_143672BE0* pArg1, unsigned char nArg2)
{
    if (pArg1)
    {
        if (pArg1->pE0)
        {
            pArg1->pE0->n18A = nArg2;
            return;
        }
        if (pArg1->pD8)
            pArg1->pD8->n18A = nArg2;
    }
}
