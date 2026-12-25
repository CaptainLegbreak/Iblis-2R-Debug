// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143755930;
struct Object_143755930
{
    char _unk0x00[0x28];
    unsigned short n28;                     // 0x28
    char _unk0x2A[0x2];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
};

// 0x0000000143755930
void sub_0000000143755930(Object_143755930* pArg1)
{
    if (pArg1->n28 == 99 && (pArg1->n30 == 2 || pArg1->n30 == 5))
    {
        pArg1->n28 = 67;
        pArg1->n2C = 2;
        pArg1->n30 = 0;
        return;
    }
    if (pArg1->n28 == 67 && pArg1->n30 == 1)
    {
        pArg1->n28 = 99;
        pArg1->n2C = 1;
        pArg1->n30 = 0;
        return;
    }
    if (pArg1->n28 == 115 && (pArg1->n30 == 2 || pArg1->n30 == 5))
    {
        pArg1->n28 = 83;
        pArg1->n2C = 12;
        pArg1->n30 = 0;
        return;
    }
    if (pArg1->n28 == 83 && pArg1->n30 == 1)
    {
        pArg1->n28 = 115;
        pArg1->n2C = 11;
        pArg1->n30 = 0;
    }
}
