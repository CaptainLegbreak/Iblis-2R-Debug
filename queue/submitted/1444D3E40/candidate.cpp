// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444D3E40;
struct Object_1444D3E40_1;
struct Object_1444D3E40_1
{
    char _unk0x00[0x2D3F4];
    int n2D3F4;                             // 0x2D3F4
    char _unk0x2D3F8[0x2D0];
    int n2D6C8;                             // 0x2D6C8
    int n2D6CC;                             // 0x2D6CC
    char _unk0x2D6D0[0x84758];
    unsigned char nB1E28;                   // 0xB1E28
    char _unk0xB1E29[0xC33];
    unsigned char nB2A5C;                   // 0xB2A5C
};
struct Object_1444D3E40
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
    int n5C;                                // 0x5C
    char _unk0x60[0x24];
    int n84;                                // 0x84
    int n88;                                // 0x88
};

// 0x00000001444D3E40
void sub_00000001444D3E40(Object_1444D3E40_1* pArg1)
{
    Object_1444D3E40* pLocal1 = (Object_1444D3E40*)(&pArg1->nB1E28);
    if (pArg1->n2D6C8 != 0)
    {
        pLocal1->n58 = 0;
        if (pArg1->n2D3F4 == 2)
        {
            if (pLocal1->n84 == 0 && !pArg1->nB2A5C)
                pLocal1->n88 = 0;
        }
        else if (pLocal1->n84 == 0)
            pLocal1->n88 = 0;
        if (pLocal1->n5C > 0)
            --pLocal1->n5C;
        return;
    }
    if (pArg1->n2D6CC == 0)
    {
        if (pLocal1->n5C > 0)
            --pLocal1->n5C;
        ++pLocal1->n58;
    }
}
