// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2MissilesTxt;
struct UNIT;
struct D2MissilesTxt
{
    char _unk0x00[0xBC];
    int dwRangeCalc;                    // 0xBC
};

unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140AE7410(unsigned char, void*, void*, int, int, int);   // 0x0000000140AE7410
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030

// 0x0000000140623570
int sub_0000000140623570(UNIT* pArg1, void* pArg2, D2MissilesTxt* pArg3, int nArg4)
{
    if (nArg4 < 30)
        return 1;
    if (nArg4 < 85)
        return (nArg4 - 15) / 4;
    int nLocal1 = sub_0000000140AF0030(pArg1);
    int nLocal2 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x8BE);
    int nLocal3 = pArg3->dwRangeCalc;
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal5 = sub_0000000140AE7410(nLocal4, pArg1, pArg2, nLocal3, nLocal2, nLocal1);
    int nLocal6 = nLocal5 - 50;
    if (nArg4 < nLocal6)
        return 12;
    if (nArg4 < nLocal5)
        return 12 - (nArg4 - nLocal6) / 4;
    return 1;
}
