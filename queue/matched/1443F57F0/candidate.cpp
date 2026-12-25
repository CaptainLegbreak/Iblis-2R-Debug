// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443F57F0;
struct Object_1443F57F0
{
    char _unk0x00[0x2D3F4];
    int n2D3F4;                         // 0x2D3F4
    char _unk0x2D3F8[0x85498];
    double fB2890;                      // 0xB2890
    double fB2898;                      // 0xB2898
};


// 0x00000001443F57F0
int sub_00000001443F57F0(Object_1443F57F0* pArg1)
{
    return pArg1->n2D3F4 == 2 && (pArg1->fB2890 > 0.0 || pArg1->fB2898 > 0.0);
}
