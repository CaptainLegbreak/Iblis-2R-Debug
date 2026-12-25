// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405F1270;
struct UNIT;
struct Object_1405F1270
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
};

void* sub_00000001405F0F40(UNIT*);   // 0x00000001405F0F40

// 0x00000001405F1270
void sub_00000001405F1270(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    Object_1405F1270* pLocal1 = (Object_1405F1270*)sub_00000001405F0F40(pArg1);
    if (pLocal1)
    {
        if (nArg5 != 0)
        {
            pLocal1->n10 = nArg2 << 11;
            pLocal1->n14 = nArg3 << 11;
            pLocal1->n18 = nArg4 << 11;
            return;
        }
        pLocal1->n10 = nArg2;
        pLocal1->n14 = nArg3;
        pLocal1->n18 = nArg4;
    }
}
