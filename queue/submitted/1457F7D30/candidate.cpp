// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457F7D30;
struct Object_1457F7D30_1;
struct Object_1457F7D30_1
{
    char _unk0x00[0x8];
};
struct Object_1457F7D30
{
    char _unk0x00[0xB0];
    Object_1457F7D30_1 tB0;                 // 0xB0
};

// 0x00000001457F7D30
void sub_00000001457F7D30(Object_1457F7D30* pArg1, Object_1457F7D30_1* pArg2)
{
    pArg1->tB0 = *pArg2;
}
