// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443F0E60;
struct Object_1443F0E60
{
    char _unk0x00[0x1D0];
    int n1D0;                               // 0x1D0
    int n1D4;                               // 0x1D4
    int n1D8;                               // 0x1D8
    int n1DC;                               // 0x1DC
};

void sub_00000001443F09D0(void*, int, int, int, int);   // 0x00000001443F09D0

// 0x00000001443F0E60
void sub_00000001443F0E60(void* pArg1, Object_1443F0E60* pArg2)
{
    sub_00000001443F09D0(pArg1, pArg2->n1D0 - 0x4E0, pArg2->n1D4 + 0x4E0, pArg2->n1D8 - 0x4E0, pArg2->n1DC + 0x4E0);
}
