// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444DBC80;
struct Object_1444DBC80_1;
struct Object_1444DBC80_1
{
    char _unk0x00[0xAC];
    int nAC;                                // 0xAC
};
struct Object_1444DBC80
{
    char _unk0x00[0x90];
    int n90;                                // 0x90
    char _unk0x94[0x4];
    int n98;                                // 0x98
};

// 0x00000001444DBC80
int sub_00000001444DBC80(Object_1444DBC80* pArg1, Object_1444DBC80_1* pArg2)
{
    long long nLocal1 = (long long)pArg1->n90 * (long long)pArg2->nAC / 100;
    if (nLocal1 < 0)
        nLocal1 = 0;
    else if (nLocal1 > (long long)pArg1->n98)
        nLocal1 = pArg1->n98;
    return (int)nLocal1;
}
