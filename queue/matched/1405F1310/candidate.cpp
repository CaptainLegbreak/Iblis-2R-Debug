// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405F1310;
struct UNIT;
struct Object_1405F1310
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
};

void* sub_00000001405F0F40(UNIT*);   // 0x00000001405F0F40

// 0x00000001405F1310
void sub_00000001405F1310(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    Object_1405F1310* pLocal1 = (Object_1405F1310*)sub_00000001405F0F40(pArg1);
    if (pLocal1)
    {
        if (nArg5 != 0)
        {
            pLocal1->n1C = nArg2 << 11;
            pLocal1->n20 = nArg3 << 11;
            pLocal1->n24 = nArg4 << 11;
            return;
        }
        pLocal1->n1C = nArg2;
        pLocal1->n20 = nArg3;
        pLocal1->n24 = nArg4;
    }
}
