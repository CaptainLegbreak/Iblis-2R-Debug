// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443F17E0;
struct Object_1443F17E0
{
    char _unk0x00[0x2D6B8];
    int n2D6B8;                             // 0x2D6B8
    int n2D6BC;                             // 0x2D6BC
    int n2D6C0;                             // 0x2D6C0
};

// 0x00000001443F17E0
int sub_00000001443F17E0(Object_1443F17E0* pArg1, char cArg2)
{
    if (cArg2 == 1)
        return pArg1->n2D6B8;
    else if (cArg2 == 2)
        return pArg1->n2D6BC;
    else
        return pArg1->n2D6C0;
}
