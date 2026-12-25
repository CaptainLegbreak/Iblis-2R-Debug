// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444D41C0;
struct Object_1444D41C0_1;
struct Object_1444D41C0_1
{
    char _unk0x00[0xB1E28];
    unsigned char nB1E28;                   // 0xB1E28
};
struct Object_1444D41C0
{
    char _unk0x00[0x6C];
    int n6C;                                // 0x6C
    int n70;                                // 0x70
};

// 0x00000001444D41C0
void sub_00000001444D41C0(Object_1444D41C0_1* pArg1, int nArg2)
{
    Object_1444D41C0* pLocal1 = (Object_1444D41C0*)(&pArg1->nB1E28);
    pLocal1->n70 = 0;
    if (nArg2 <= pLocal1->n6C * 7 >> 2 && nArg2 > pLocal1->n6C)
    {
        pLocal1->n6C = nArg2 >> 1;
        if (pLocal1->n6C < 5)
            pLocal1->n6C = nArg2;
        pLocal1->n70 = 1;
        return;
    }
    if (pLocal1->n6C > nArg2)
    {
        pLocal1->n6C = nArg2;
        pLocal1->n70 = 1;
    }
}
