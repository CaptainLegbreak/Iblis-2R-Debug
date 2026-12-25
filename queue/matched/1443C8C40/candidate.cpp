// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443C8C40;
struct Object_1443C8C40
{
    char _unk0x00[0x1D0];
    int n1D0;                               // 0x1D0
    int n1D4;                               // 0x1D4
    int n1D8;                               // 0x1D8
    int n1DC;                               // 0x1DC
};

void sub_00000001443C8910(void*, int, int, int, int);   // 0x00000001443C8910

// 0x00000001443C8C40
void sub_00000001443C8C40(void* pArg1, Object_1443C8C40* pArg2)
{
    sub_00000001443C8910(pArg1, pArg2->n1D0 - 128, pArg2->n1D4 + 128, pArg2->n1D8 - 128, pArg2->n1DC + 128);
}
