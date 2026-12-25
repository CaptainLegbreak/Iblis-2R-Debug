// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415B7510;
struct Object_1415B7510
{
    char _unk0x00[0x10];
    float f10;                              // 0x10
    int n14;                                // 0x14
};

int sub_00000001416EAAB0(float, int);   // 0x00000001416EAAB0

// 0x00000001415B7510
int sub_00000001415B7510(Object_1415B7510* pArg1)
{
    return sub_00000001416EAAB0(pArg1->f10, pArg1->n14);
}
