// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444FA390;
struct Object_1444FA390
{
    char _unk0x00[0x50];
    int an50[1];                            // 0x50
};

// 0x00000001444FA390
void sub_00000001444FA390(Object_1444FA390* pArg1, int nArg2, int nArg3)
{
    pArg1->an50[nArg2] &= ~(1 << nArg3);
}
