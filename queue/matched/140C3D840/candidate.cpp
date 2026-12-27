// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2SkillsTxt;
struct UNIT;
struct Object_1409F65C0;
struct Object_140BC19B0;
struct Object_140C026E0;
struct Object_140C3D670_1;
struct Object_140C3D840;
struct Object_140C9ED20;
struct Record_1400C5F30;
struct Object_140C3D840
{
    UNIT* p00;                              // 0x00
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    char _unk0x2C[0xC];
};
struct Object_140C026E0
{
    char _unk0x00[0x180];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Record_1400C5F30
{
    char _unk0x00[0x46];
    short an46[1];                          // 0x46
    char _unk0x48[0x28];
    int an70[1];                            // 0x70
};
struct D2SkillsTxt
{
    char _unk0x00[0x70];
    int dwAuraFilter;                   // 0x70
    char _unk0x74[0x10];
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x108];
    int a190[1];                        // 0x190
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void sub_00000001409F65C0(Object_1409F65C0*, int);   // 0x00000001409F65C0
// iblis: differs the types here are placeholders, and the code is the same
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
int sub_0000000140AF1CE0(void*);   // 0x0000000140AF1CE0
int sub_0000000140AF2360(void*);   // 0x0000000140AF2360
void sub_0000000140BC19B0(Object_140BC19B0*);   // 0x0000000140BC19B0
void sub_0000000140BF3D90(void*, UNIT*, int, int, int, int, void*, void*, int, void*, int);   // 0x0000000140BF3D90
bool sub_0000000140BF4C70(D2GameStrc*, UNIT*, D2SkillsTxt*, int, int);   // 0x0000000140BF4C70
void* sub_0000000140C026E0(Object_140C026E0*);   // 0x0000000140C026E0
void sub_0000000140C31D80(void*, void*, UNIT*, void*);   // 0x0000000140C31D80
void MISSMODE_FillDamageParams(void*, void*, void*, void*, void*);   // 0x0000000140C32240
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140C3D670(Object_140C3D670_1*, UNIT*);   // 0x0000000140C3D670
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C3D840
int sub_0000000140C3D840(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1249);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30* pLocal3 = sub_00000001403A81B0(nLocal2, nLocal1);
    if (!pLocal3 || pLocal3->an46[0] < 0)
        return 1;
    UNIT* pLocal4 = SUNIT_GetOwner(pArg1, pArg2);
    if (!pLocal4)
        return 1;
    int nLocal5 = sub_0000000140AF0260(pArg2);
    int nLocal6 = sub_0000000140AF0030(pArg2);
    D2SkillsTxt* pLocal7 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal5);
    if (!pLocal7)
        return 1;
    int nLocal8 = sub_0000000140AF2360(pArg2);
    int nLocal9 = sub_0000000140AF1CE0(pArg2);
    pArg3 = (UNIT*)SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, nLocal9, nLocal8);
    if (!pArg3)
        return 0;
    int nLocal10 = UnitGetGameX(pArg2);
    int nLocal11 = UnitGetGameY(pArg2);
    int nLocal12 = pLocal3->an70[0];
    if (nLocal12 <= 0)
    {
        nLocal12 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pLocal4, pLocal7->dwAuraRangeCalc, nLocal5, nLocal6);
        nLocal12 = nLocal12 < 1 ? 1 : nLocal12;
    }
    int nLocal13 = pLocal3->an70[1];
    if (nLocal13 <= 0)
    {
        nLocal13 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pLocal4, pLocal7->a190[3], nLocal5, nLocal6);
        nLocal13 = nLocal13 < 1 ? 1 : nLocal13;
    }
    Object_140C026E0 tLocal14;
    sub_0000000140C026E0(&tLocal14);
    MISSMODE_FillDamageParams(pArg1, pLocal4, pArg2, pArg3, &tLocal14);
    sub_0000000140C31D80(pArg1, pArg2, pArg3, &tLocal14);
    int nLocal15 = pLocal7->dwAuraFilter;
    if (nLocal15 == 0)
        nLocal15 = 0xA683;
    Object_140C3D840 tLocal16;
    tLocal16.p00 = pLocal4;
    tLocal16.p08 = pArg2;
    tLocal16.p10 = pArg3;
    tLocal16.n18 = nLocal5;
    tLocal16.n1C = nLocal6;
    tLocal16.n20 = GetUnitCastId(pArg2);
    tLocal16.n28 = pLocal3->an46[0];
    tLocal16.n24 = nLocal13;
    if (!sub_0000000140BF4C70(pArg1, pLocal4, pLocal7, nLocal5, nLocal6))
    {
        int nLocal17 = GetUnitCastId(pLocal4);
        sub_00000001409F65C0((Object_1409F65C0*)pLocal4, GetUnitCastId(pArg2));
        sub_0000000140BF3D90(pArg1, pLocal4, nLocal10, nLocal11, nLocal12, nLocal15, (void*)sub_0000000140C3D670, &tLocal16, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1287);
        sub_00000001409F65C0((Object_1409F65C0*)pLocal4, nLocal17);
    }
    int nLocal18 = 1;
    sub_0000000140BC19B0((Object_140BC19B0*)(&tLocal14));
    return nLocal18;
}
