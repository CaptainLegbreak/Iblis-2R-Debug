// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2R/Drlg.h"

struct D2SeedStrc;
struct Object_140B70960_1;
struct Object_140B70B00;
struct Object_140B70B00_3;
struct Object_140B70B00
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0xC];
    int n28;                            // 0x28
};
struct Object_140B70B00_3
{
    int _unk0x00[7];
};

extern Object_140B70960_1 g_0000000145CFD4A0[];   // 0x0000000145CFD4A0
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
void sub_00000001409D1630(int*, int*);   // 0x00000001409D1630
void* sub_0000000140A2A9E0(unsigned char, DRLG_ROOM*, int, int, int, int, int);   // 0x0000000140A2A9E0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140ADECE0(unsigned char, short);   // 0x0000000140ADECE0
int sub_0000000140B70960(int, long long, unsigned char);   // 0x0000000140B70960

// 0x0000000140B70B00
void sub_0000000140B70B00(unsigned char nArg1, DRLG_ROOM* pArg2, Object_140B70B00* pArg3, long long nArg4, int nArg5, int nArg6, int nArg7)
{
    if (pArg3 && pArg3->n18 & 32)
    {
        return;
    }
    bool nLocal1 = pArg3 ? pArg3->n28 == 9 : nArg7 == 9;
    int nLocal2 = sub_0000000140B70960(pArg2->ptDrlgLevel->eLevelId, nArg4, nLocal1);
    if (nLocal2 == -1)
    {
        return;
    }
    int nLocal3 = nArg5 - pArg2->tCoords.nBackCornerTileX;
    int nLocal4 = nArg6 - pArg2->tCoords.nBackCornerTileY;
    sub_00000001409D1630(&nLocal3, &nLocal4);
    nLocal3 += ((int*)((Object_140B70B00_3*)g_0000000145CFD4A0 + nLocal2))[5];
    nLocal4 += ((int*)((Object_140B70B00_3*)g_0000000145CFD4A0 + nLocal2))[6];
    if (nLocal3 < 0 || nLocal4 < 0 || nLocal3 >= pArg2->tCoords.nSizeTileX * 5 || nLocal4 >= pArg2->tCoords.nSizeTileY * 5)
    {
        return;
    }
    int nLocal5 = ((int*)((Object_140B70B00_3*)g_0000000145CFD4A0 + nLocal2))[3];
    int nLocal6 = ((int*)((Object_140B70B00_3*)g_0000000145CFD4A0 + nLocal2))[4];
    int nLocal7 = 1;
    int nLocal8 = 0;
    switch (nLocal6)
    {
    case 2:
    {
        nLocal8 = 0;
        switch (nLocal5)
        {
        case 91:
        case 92:
        {
            nLocal7 = sub_0000000140491090((D2SeedStrc*)(&pArg2->tSeed), 3);
        }
        }
        break;
    }
    case 1:
    {
        nLocal5 = sub_0000000140ADECE0(nArg1, (short)(*(unsigned short*)((char*)&nLocal5 + 0)));
        nLocal8 = 1;
    }
    }
    unsigned char nLocal9 = pArg2->dwFlags & 0x200000 ? true : false;
    if (nLocal7 && !nLocal9)
    {
        sub_0000000140A2A9E0(nArg1, (DRLG_ROOM*)pArg2, nLocal6, nLocal5, nLocal8, nLocal3, nLocal4);
    }
    if (pArg3)
    {
        pArg3->n18 |= 32;
    }
}
