// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140AD4E60;
struct Object_140AD4E60_2;
struct Object_140AD55F0_1;
struct Object_140B08640_2;
struct Object_140B08A30;
struct Object_140B08A30_1;
struct Object_140B08BD0_1;
struct Object_140AD21D0;
struct Object_140AD21D0_1;
struct Object_140AD21D0_2;
struct Object_140AD21D0_3;
struct Object_140AD21D0_4;
struct D2TileCoordStrc_140AD21D0
{
    unsigned short nX;                      // 0x00
    unsigned short nY;                      // 0x02
};
#pragma pack(push, 1)
struct Object_140AD21D0
{
    Object_140AD21D0_2* p00;            // 0x00
    int n08;                            // 0x08
    unsigned short n0C;                 // 0x0C
    unsigned short n0E;                 // 0x0E
    int n10;                            // 0x10
    int n14;                            // 0x14
    unsigned int n18;                   // 0x18
};
#pragma pack(pop)
struct Object_140AD21D0_1
{
    unsigned int n00;                   // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x14];
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x3];
    int n20;                            // 0x20
    char _unk0x24[0x14];
    void* p38;                          // 0x38
};
struct Object_140AD21D0_2
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
    int n34;                            // 0x34
    char _unk0x38[0x8C];
    int nC4;                            // 0xC4
    int aC8[123];
    unsigned short n2B4;                // 0x2B4
    unsigned short n2B6;                // 0x2B6
    unsigned char n2B8;                 // 0x2B8
    char _unk0x2B9[0xC7];
    unsigned char n380;                 // 0x380
    unsigned char n381;                 // 0x381
};
struct Object_140AD21D0_3
{
    long long _unk0x00[2];
};
struct Object_140AD21D0_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

extern Object_140AD4E60_2 g_0000000145CEB260[];   // 0x0000000145CEB260
int sub_0000000140AD4E60(Object_140AD4E60*, unsigned int, int*, int*);   // 0x0000000140AD4E60
int sub_0000000140AD55F0(Object_140AD55F0_1*);   // 0x0000000140AD55F0
void sub_0000000140B07D00(int, int, int*);   // 0x0000000140B07D00
int sub_0000000140B08510(unsigned int, unsigned int);   // 0x0000000140B08510
unsigned char sub_0000000140B08640(unsigned int, unsigned int, void*, int, Object_140B08640_2*);   // 0x0000000140B08640
int sub_0000000140B08A30(Object_140B08A30*, int, Object_140B08A30_1*);   // 0x0000000140B08A30
int sub_0000000140B08BD0(Object_140B08BD0_1*, void*);   // 0x0000000140B08BD0

// 0x0000000140AD21D0
int sub_0000000140AD21D0(Object_140AD21D0_1* pArg1)
{
    Object_140AD21D0_2* ptPath = (Object_140AD21D0_2*)pArg1->p38;
    ptPath->n30 = 0;
    ptPath->n34 = 0;
    if (ptPath->nC4)
    {
        return sub_0000000140AD55F0((Object_140AD55F0_1*)pArg1);
    }
    D2TileCoordStrc_140AD21D0 tTarget;
    *(int*)&tTarget = pArg1->n04;
    D2TileCoordStrc_140AD21D0 tHere;
    *(unsigned int*)&tHere = pArg1->n00;
    D2TileCoordStrc_140AD21D0 tLast;
    D2TileCoordStrc_140AD21D0 tFound;
    *(unsigned int*)&tLast = *(unsigned int*)&tHere;
    ptPath->aC8[0] = *(int*)&tTarget;
    if (ptPath->n381 && ptPath->n380 > 0 && (tHere.nX != ptPath->n2B4 || tHere.nY != ptPath->n2B6) && sub_0000000140B08640(*(unsigned int*)&tHere, *(int*)((char*)ptPath + 692), &ptPath->n2B8, ptPath->n380, (Object_140B08640_2*)&tFound) && (sub_0000000140B08BD0((Object_140B08BD0_1*)ptPath, &tFound) || tHere.nX != tFound.nX || tHere.nY != tFound.nY))
    {
        *(unsigned int*)&tHere = *(int*)&tFound;
        ptPath->aC8[ptPath->n34] = *(int*)&tFound;
        ++ptPath->n34;
        if (tFound.nX == tTarget.nX && tFound.nY == tTarget.nY)
        {
            return ptPath->n34;
        }
    }
    if (sub_0000000140B08A30((Object_140B08A30*)ptPath, *(unsigned int*)&tHere, (Object_140B08A30_1*)&tTarget))
    {
        ptPath->aC8[ptPath->n34] = *(int*)&tTarget;
        ++ptPath->n34;
        return ptPath->n34;
    }
    if (sub_0000000140B08510(*(int*)&tTarget, pArg1->n04) <= pArg1->n1C)
    {
        ptPath->aC8[ptPath->n34] = *(int*)&tTarget;
        ++ptPath->n34;
        return ptPath->n34;
    }
    if (tHere.nX != tTarget.nX || tHere.nY != tTarget.nY)
    {
        ptPath->aC8[ptPath->n34] = *(int*)&tTarget;
        ++ptPath->n34;
        *(unsigned int*)&tHere = *(int*)&tTarget;
    }
    int nLocal4 = 255;
    int nSteps = ptPath->n34;
    int nDirection;
    int nLocal5 = pArg1->n20;
    int nLocal6 = 0;
    *(int*)&tTarget = pArg1->n04;
    int nLocal7 = 0;
    for (; nLocal7 < nLocal5; ++nLocal7)
    {
        if (tHere.nX == tTarget.nX && tHere.nY == tTarget.nY)
        {
            break;
        }
        nLocal6 = 0;
        Object_140AD21D0_3 tLocal8;
        sub_0000000140B07D00(*(unsigned int*)&tHere, *(int*)&tTarget, (int*)(&tLocal8));
        if (!sub_0000000140AD4E60((Object_140AD4E60*)pArg1, *(unsigned int*)&tHere, (int*)(&tLocal8), &nDirection))
        {
            break;
        }
        if ((nDirection + 4 & 7) == nLocal4)
        {
            break;
        }
        *(unsigned int*)&tLast = *(unsigned int*)&tHere;
        tHere.nX = (unsigned short)(tHere.nX + ((Object_140AD21D0_4*)g_0000000145CEB260)[nDirection].n00);
        tHere.nY = (unsigned short)(tHere.nY + ((Object_140AD21D0_4*)g_0000000145CEB260)[nDirection].n04);
        if (nDirection != nLocal4)
        {
            if (tLast.nX != *(unsigned short*)((char*)pArg1 + 0) || tLast.nY != *(unsigned short*)((char*)pArg1 + 2))
            {
                ptPath->aC8[nSteps] = *(unsigned int*)&tLast;
                ++nSteps;
            }
            nLocal6 = 1;
        }
        nLocal4 = nDirection;
    }
    if (!nLocal6 && nLocal7)
    {
        ptPath->aC8[nSteps] = *(unsigned int*)&tHere;
        ++nSteps;
    }
    ptPath->n34 = nSteps;
    return ptPath->n34;
}
