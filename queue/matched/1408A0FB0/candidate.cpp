// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct UNIT;
struct Object_1408A0FB0;
struct Object_1408A0FB0_1;
struct Object_1408A0FB0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1408A0FB0
{
    void* _unk0x00[5];
};
struct D2SkillsTxt
{
    char _unk0x00[0xA0];
    short nA0;                              // 0xA0
    char _unk0xA2[0x9E];
    unsigned char n140;                     // 0x140
    char _unk0x141[0x4F];
    int an190[1];                           // 0x190
};

int sub_00000001403690C0();   // 0x00000001403690C0
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
void* sub_0000000140705260(UNIT*, int, int, int, int);   // 0x0000000140705260
void sub_0000000140706D60(unsigned char, void*, int, void*);   // 0x0000000140706D60
int sub_0000000140707AF0(void*, int);   // 0x0000000140707AF0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001408A4060(void*, unsigned char);   // 0x00000001408A4060
int sub_00000001408A4B70(unsigned char, void*, int, int, void*);   // 0x00000001408A4B70
// iblis: differs the types here are placeholders, and the code is the same
bool sub_00000001409DD0B0(void*, void*, int, int, int, int, void*, void*);   // 0x00000001409DD0B0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int MISSILE_GetFramesLeft(UNIT*);   // 0x0000000140AF0670
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001408A0FB0
int sub_00000001408A0FB0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    int nLocal3 = sub_00000001408A4B70(nLocal1, pArg1, nArg2, nArg3, &pLocal2->n140);
    (void)(nLocal3 >= 0 && nLocal3 < DataTablesGetNumMissileStats(nLocal1) || (_wassert((wchar_t const*)L"eMissile >= 0 && eMissile < DataTablesGetNumMissileStats(ver)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsWar.cpp", 40), 0));
    if (nLocal3 < 0 || nLocal3 >= DataTablesGetNumMissileStats(nLocal1))
        return 0;
    UNITS_SetUnitFlag40(pArg1, 1);
    if (!sub_0000000140707AF0(pArg1, nLocal3))
        return 0;
    UNIT* pLocal4 = (UNIT*)sub_0000000140705260(pArg1, nLocal3, nArg2, nArg3, GetUnitCastId(pArg1));
    if (!pLocal4)
        return 0;
    int nLocal5 = sub_0000000140AE7590(nLocal1, (UNIT*)pArg1, pLocal2->an190[2], nArg2, nArg3);
    int nLocal6 = MISSILE_GetFramesLeft(pLocal4);
    Object_1408A0FB0 tLocal7;
    Object_1408A0FB0* pLocal8 = &tLocal7;
    Object_1408A0FB0_1 tLocal9 = {};
    void* pLocal10 = sub_00000001408A4060(pLocal8, tLocal9.n00);
    int nLocal11 = sub_00000001403690C0();
    int nLocal12 = pLocal2->nA0;
    sub_00000001409DD0B0(pArg1, pLocal4, nLocal5, nLocal12, nLocal11, nLocal6, (void*)sub_0000000140706D60, pLocal10);
    return 1;
}
