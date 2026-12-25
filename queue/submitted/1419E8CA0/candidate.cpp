// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419E8CA0;
struct Object_1419E8CA0
{
    char _unk0x00[0x78];
    int n78;                                // 0x78
};

// 0x00000001419E8CA0
void sub_00000001419E8CA0(Object_1419E8CA0* pArg1, int nArg2)
{
    pArg1->n78 &= ~nArg2;
}
