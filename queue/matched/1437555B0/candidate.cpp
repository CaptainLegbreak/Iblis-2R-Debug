// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437555B0;
struct Object_1437555B0
{
    char _unk0x00[0x28];
    char c28;                               // 0x28
    char _unk0x29[0x3];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
};

// 0x00000001437555B0
void sub_00000001437555B0(Object_1437555B0* pArg1)
{
    if (pArg1->c28 == 99 && (pArg1->n30 == 2 || pArg1->n30 == 5))
    {
        pArg1->c28 = 67;
        pArg1->n2C = 2;
        pArg1->n30 = 0;
        return;
    }
    if (pArg1->c28 == 67 && pArg1->n30 == 1)
    {
        pArg1->c28 = 99;
        pArg1->n2C = 1;
        pArg1->n30 = 0;
        return;
    }
    if (pArg1->c28 == 115 && (pArg1->n30 == 2 || pArg1->n30 == 5))
    {
        pArg1->c28 = 83;
        pArg1->n2C = 12;
        pArg1->n30 = 0;
        return;
    }
    if (pArg1->c28 == 83 && pArg1->n30 == 1)
    {
        pArg1->c28 = 115;
        pArg1->n2C = 11;
        pArg1->n30 = 0;
    }
}
