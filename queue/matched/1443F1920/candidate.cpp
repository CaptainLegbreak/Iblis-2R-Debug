// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443F1920;
struct Object_1443F1920_1;
struct Object_1443F1920_2;
struct Object_1443F1920_1
{
    char _unk0x00[0x70];
};
struct Object_1443F1920_2
{
    char _unk0x00[0x1E0];
    Object_1443F1920_1 at1E0[1];            // 0x1E0
};
struct Object_1443F1920
{
    char _unk0x00[0x1E8];
    Object_1443F1920_1* ap1E8[1];           // 0x1E8
};

// 0x00000001443F1920
void sub_00000001443F1920(Object_1443F1920_2* pArg1, Object_1443F1920* pArg2, char cArg3, char cArg4)
{
    pArg2->ap1E8[0] = &pArg1->at1E0[cArg3 >= 1 ? cArg3 - 1 : 0];
    pArg2->ap1E8[1] = &pArg1->at1E0[cArg4 >= 1 ? cArg4 - 1 : 0];
}
