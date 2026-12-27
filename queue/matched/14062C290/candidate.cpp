// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14057F5D0;
struct Record_1400C5F30;
struct UNIT;
struct Object_14062C290;
struct D2MissilesTxt;
struct Object_14062C290
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    int n20;                            // 0x20
    char _unk0x24[0x8];
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    char _unk0x34[0x8];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    char _unk0x44[0x18];
    int n5C;                            // 0x5C
    char _unk0x60[0x8];
    int n68;                            // 0x68
    char _unk0x6C[0x34];
    int aA0[1];
    int nA4;                            // 0xA4
    int nA8;                            // 0xA8
    int nAC;                            // 0xAC
    int nB0;                            // 0xB0
    int nB4;                            // 0xB4
    int nB8;                            // 0xB8
    int nBC;                            // 0xBC
    int nC0;                            // 0xC0
    int nC4;                            // 0xC4
    int nC8;                            // 0xC8
    int nCC;                            // 0xCC
    int nD0;                            // 0xD0
    int nD4;                            // 0xD4
    int aD8[1];
    int nDC;                            // 0xDC
    int nE0;                            // 0xE0
    int nE4;                            // 0xE4
    int nE8;                            // 0xE8
    int nEC;                            // 0xEC
    int nF0;                            // 0xF0
    int nF4;                            // 0xF4
    int nF8;                            // 0xF8
    int nFC;                            // 0xFC
    int n100;                           // 0x100
    int n104;                           // 0x104
    int n108;                           // 0x108
    int n10C;                           // 0x10C
};
struct D2MissilesTxt
{
    char _unk0x00[0xBC];
    int dwRangeCalc;                    // 0xBC
};

void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
// iblis: differs the types here are placeholders, and the code is the same
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AE7410(unsigned char, void*, void*, int, int, int);   // 0x0000000140AE7410
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
void sub_0000000140AF1B20(void*, int);   // 0x0000000140AF1B20
extern "C" void* memset(void*, int, unsigned long long);

// 0x000000014062C290
void MISSILE_SpawnFragmentRing(void* pArg1, int nArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_14062C290 tLocal2;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal2));
    D2MissilesTxt* pLocal3 = (D2MissilesTxt*)sub_00000001403A81B0(nLocal1, 374);
    *(int*)((char*)&tLocal2 + 216) = -4;
    tLocal2.nDC = 2;
    tLocal2.nE0 = 4;
    tLocal2.nE4 = -3;
    tLocal2.nE8 = -2;
    tLocal2.nEC = 3;
    tLocal2.nF0 = 5;
    tLocal2.nF4 = -3;
    tLocal2.nF8 = -5;
    tLocal2.nFC = 5;
    tLocal2.n100 = -6;
    tLocal2.n104 = -1;
    tLocal2.n108 = 0;
    tLocal2.n10C = 6;
    *(int*)((char*)&tLocal2 + 160) = 6;
    tLocal2.nA4 = 4;
    tLocal2.nA8 = -4;
    tLocal2.nAC = -2;
    tLocal2.nB0 = 1;
    tLocal2.nB4 = 7;
    tLocal2.nB8 = 0;
    tLocal2.nBC = 3;
    tLocal2.nC0 = -4;
    tLocal2.nC4 = -3;
    tLocal2.nC8 = 4;
    tLocal2.nCC = -5;
    tLocal2.nD0 = 5;
    tLocal2.nD4 = -3;
    int nLocal4 = 14;
    void* pLocal5 = sub_000000014039A770((UNIT*)pArg1);
    if (pLocal5)
    {
        memset(&tLocal2, 0, 152);
        tLocal2.n00 = 0x8102;
        tLocal2.n20 = 374;
        tLocal2.p08 = pLocal5;
        tLocal2.p10 = pArg1;
        tLocal2.n3C = sub_0000000140AF0260((UNIT*)pArg1);
        tLocal2.n40 = sub_0000000140AF0030((UNIT*)pArg1);
        tLocal2.n68 = GetUnitCastId((UNIT*)pArg1);
        int nLocal6 = 0;
        for (; nLocal6 < nLocal4; ++nLocal6)
        {
            tLocal2.n2C = tLocal2.aD8[nLocal6];
            tLocal2.n30 = tLocal2.aA0[nLocal6];
            int nLocal7;
            if (tLocal2.aD8[nLocal6] < 0)
            {
                nLocal7 = -tLocal2.aD8[nLocal6];
            }
            else
            {
                nLocal7 = tLocal2.aD8[nLocal6];
            }
            int nLocal8;
            if (tLocal2.aA0[nLocal6] < 0)
            {
                nLocal8 = -tLocal2.aA0[nLocal6];
            }
            else
            {
                nLocal8 = tLocal2.aA0[nLocal6];
            }
            tLocal2.n5C = sub_0000000140AE7410(nLocal1, 0, pLocal5, pLocal3->dwRangeCalc, 374, tLocal2.n40) * (tLocal2.aD8[nLocal6] >= tLocal2.aA0[nLocal6] ? nLocal7 + nLocal8 * 2 >> 1 : nLocal8 + nLocal7 * 2 >> 1) / 6;
            void* pLocal9 = sub_000000014061AB90(&tLocal2, 0);
            if (pLocal9)
            {
                sub_0000000140AF1B20(pLocal9, nArg2);
            }
        }
    }
}
