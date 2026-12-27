// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SeedStrc;
struct D2SpawnStrc;
struct Object_140CA53D0_1;
struct D2GameStrc;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Object_140CA53D0_1
{
    char _unk0x00[0x3C];
    unsigned char an3C[1];                  // 0x3C
    char _unk0x3D[0x1D];
    short an5A[1];                          // 0x5A
    char _unk0x5C[0x6];
    unsigned char n62;                      // 0x62
    unsigned char n63;                      // 0x63
};
struct D2SpawnStrc
{
    D2GameStrc* ptGame;                 // 0x00
    char _unk0x08[0x10];
    int nClassId;                       // 0x18
    char _unk0x1C[0x14];
    unsigned short wFlags;              // 0x30
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
int sub_00000001403A84D0(unsigned char, int);   // 0x00000001403A84D0
int DataTablesGetMonsterCount(unsigned char);   // 0x00000001403A8560
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
short sub_00000001403A8E10(unsigned char, unsigned int);   // 0x00000001403A8E10
// iblis: differs the types here are placeholders, and the code is the same
int sub_000000014063A140(void*, int, int);   // 0x000000014063A140
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140A8D450(unsigned char, int, int*, int*);   // 0x0000000140A8D450
void* sub_0000000140CA4040(void*, void*, int, int, int, unsigned short);   // 0x0000000140CA4040
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140CA47B0(void*, void*, int, int, int, int, unsigned short);   // 0x0000000140CA47B0
void sub_0000000140CC45A0(void*, UNIT*, int, int, int, int);   // 0x0000000140CC45A0
void AIGENERAL_AllocMinionList(void*, void*, void*);   // 0x0000000140CC4750

// 0x0000000140CA53D0
void sub_0000000140CA53D0(D2SpawnStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = pArg1->nClassId;
    Object_140CA53D0_1* pLocal2 = (Object_140CA53D0_1*)sub_00000001403A85A0(pArg1->ptGame->gameVersion, nLocal1);
    if (!pLocal2)
        return;
    int nLocal3;
    sub_0000000140A8D450(pArg1->ptGame->gameVersion, nLocal1, nullptr, &nLocal3);
    D2GameStrc* pLocal4 = pArg1->ptGame;
    unsigned short nLocal5 = 64;
    if (pArg1->wFlags & 0x10)
        nLocal5 |= 16;
    if (pLocal2->an5A[0] >= 0 && pLocal2->an5A[0] < DataTablesGetMonsterCount(pArg1->ptGame->gameVersion))
    {
        int nLocal6;
        unsigned char nLocal7;
        if ((nLocal6 = sub_00000001403A84D0(pArg1->ptGame->gameVersion, nLocal1), (nLocal7 = pArg1->ptGame->gameVersion, sub_00000001403A8E10(nLocal7, nLocal6))) == 261)
        {
            int nLocal8 = pLocal2->an3C[0] & gdwBitMasks[5];
            int nLocal9 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterSpawn.cpp", 150);
            sub_0000000140CC45A0(pLocal4, pArg2, nLocal9, 1, 1, nLocal8);
            int nLocal10 = pLocal2->n63;
            int nLocal11 = pLocal2->n62;
            D2SeedStrc* pLocal12 = UNITS_GetSeed(pArg2);
            int nLocal13 = sub_000000014063A140(pLocal12, nLocal11, nLocal10);
            unsigned short nLocal14 = nLocal5;
            sub_0000000140CA47B0(pLocal4, pArg2, pLocal2->an5A[0], 1, nLocal13, pArg1->wFlags & 4 ? 0 : 1, nLocal14);
            return;
        }
        if (pLocal2->an3C[0] & gdwBitMasks[4])
        {
            int nLocal15 = pLocal2->an3C[0] & gdwBitMasks[5];
            int nLocal16 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterSpawn.cpp", 158);
            sub_0000000140CC45A0(pLocal4, pArg2, nLocal16, 1, 1, nLocal15);
        }
        int nLocal17 = 0;
        int nLocal18 = 0;
        if (pLocal2->an5A[1] >= 0 && pLocal2->an5A[1] < DataTablesGetMonsterCount(pArg1->ptGame->gameVersion))
            ++nLocal18;
        int nLocal19 = pLocal2->n63;
        int nLocal20 = pLocal2->n62;
        D2SeedStrc* pLocal21 = UNITS_GetSeed(pArg2);
        int nLocal22 = sub_000000014063A140(pLocal21, nLocal20, nLocal19);
        for (int nLocal23 = 0; nLocal23 < nLocal22; ++nLocal23)
        {
            UNIT* pLocal24 = (UNIT*)sub_0000000140CA4040(pLocal4, pArg2, pLocal2->an5A[nLocal17], 1, 4, nLocal5);
            if (pLocal24 && pLocal2->an3C[0] & gdwBitMasks[4])
            {
                sub_0000000140CC45A0(pLocal4, pLocal24, UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterSpawn.cpp", 173), 1, 0, 0);
                AIGENERAL_AllocMinionList(pLocal4, pArg2, pLocal24);
            }
            ++nLocal17;
            if (nLocal17 > nLocal18)
                nLocal17 = 0;
        }
    }
}
