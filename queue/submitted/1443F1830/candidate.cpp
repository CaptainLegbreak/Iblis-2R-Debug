// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443F1830;
struct Object_1443F1830_1;
struct Object_1443F1830_1
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
};
struct Object_1443F1830
{
    char _unk0x00[0x1A0];
    int an1A0[1];                           // 0x1A0
};

int sub_00000001443F17E0(void*, char);   // 0x00000001443F17E0

// 0x00000001443F1830
int sub_00000001443F1830(Object_1443F1830_1* pArg1, int nArg2)
{
    Object_1443F1830* pLocal1 = (Object_1443F1830*)(&pArg1->n28E10);
    int nLocal2 = sub_00000001443F17E0(pArg1, (char)nArg2);
    return nLocal2 != -1 ? pLocal1->an1A0[nLocal2] : -1;
}
