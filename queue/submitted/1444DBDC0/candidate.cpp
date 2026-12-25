// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444DBDC0;
struct Object_1444DBDC0
{
    char _unk0x00[0xB2E08];
    int nB2E08;                         // 0xB2E08
    int nB2E0C;                         // 0xB2E0C
};


// 0x00000001444DBDC0
int sub_00000001444DBDC0(Object_1444DBDC0* pArg1)
{
    int nLocal1 = 0;
    int nLocal2 = pArg1->nB2E08 < pArg1->nB2E0C ? pArg1->nB2E08 : pArg1->nB2E0C;
    while (nLocal2 << nLocal1 < 1023)
    {
        ++nLocal1;
    }
    return nLocal1;
}
