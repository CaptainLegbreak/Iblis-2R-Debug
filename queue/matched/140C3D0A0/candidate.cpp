// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2SkillsTxt;
struct UNIT;
struct Object_1409F65C0;
struct Object_140C3CF80_1;
struct Object_140C3D0A0;
struct Record_1400C5F30;
struct Object_140C3D0A0
{
    UNIT* p00;                              // 0x00
    UNIT* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int _unk0x24;
    void* _unk0x28[1];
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
void sub_0000000140BF3D90(void*, UNIT*, int, int, int, int, void*, void*, int, void*, int);   // 0x0000000140BF3D90
bool sub_0000000140BF4C70(D2GameStrc*, UNIT*, D2SkillsTxt*, int, int);   // 0x0000000140BF4C70
int sub_0000000140C3CF80(Object_140C3CF80_1*, UNIT*);   // 0x0000000140C3CF80
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C3D0A0
int sub_0000000140C3D0A0(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x118F);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30* pLocal3 = sub_00000001403A81B0(nLocal2, nLocal1);
    if (!pLocal3 || pLocal3->an46[0] < 0)
        return 1;
    int nLocal4 = sub_0000000140AF0260(pArg2);
    int nLocal5 = sub_0000000140AF0030(pArg2);
    D2SkillsTxt* pLocal6 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal4);
    if (!pLocal6)
        return 1;
    UNIT* pLocal7 = SUNIT_GetOwner(pArg1, pArg2);
    if (!pLocal7)
        return 1;
    int nLocal8 = UnitGetGameX(pArg2);
    int nLocal9 = UnitGetGameY(pArg2);
    int nLocal10 = pLocal3->an70[0];
    if (nLocal10 <= 0)
    {
        nLocal10 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pLocal7, pLocal6->dwAuraRangeCalc, nLocal4, nLocal5);
        nLocal10 = nLocal10 < 1 ? 1 : nLocal10;
    }
    int nLocal11 = pLocal3->an70[1];
    if (nLocal11 <= 0)
    {
        nLocal11 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pLocal7, pLocal6->a190[0], nLocal4, nLocal5);
        nLocal11 = nLocal11 < 1 ? 1 : nLocal11;
    }
    int nLocal12 = pLocal6->dwAuraFilter;
    if (nLocal12 == 0)
        nLocal12 = 0xA783;
    Object_140C3D0A0 tLocal13;
    tLocal13.p00 = pLocal7;
    tLocal13.p08 = pArg2;
    tLocal13.n10 = nLocal4;
    tLocal13.n14 = nLocal5;
    tLocal13.n18 = GetUnitCastId(pArg2);
    tLocal13.n1C = nLocal11;
    tLocal13.n20 = pLocal3->an46[0];
    if (!sub_0000000140BF4C70(pArg1, pLocal7, pLocal6, nLocal4, nLocal5))
    {
        int nLocal14 = GetUnitCastId(pLocal7);
        sub_00000001409F65C0((Object_1409F65C0*)pLocal7, GetUnitCastId(pArg2));
        sub_0000000140BF3D90(pArg1, pLocal7, nLocal8, nLocal9, nLocal10, nLocal12, (void*)sub_0000000140C3CF80, &tLocal13, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x11C3);
        sub_00000001409F65C0((Object_1409F65C0*)pLocal7, nLocal14);
    }
    return 3;
}
