// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct UNIT;
struct Object_140626C10;
struct Record_1400C5F30;
struct Object_140626C10
{
    int an00[1];                            // 0x00
    char _unk0x04[0xC];
};
struct Record_1400C5F30
{
    char _unk0x00[0x4E];
    short an4E[1];                          // 0x4E
    char _unk0x50[0x40];
    int an90[1];                            // 0x90
    char _unk0x94[0x18];
    int anAC[1];                            // 0xAC
    char _unk0xB0[0xC];
    int nBC;                                // 0xBC
};
struct D2SkillsTxt
{
    char _unk0x00[0x190];
    int an190[1];                           // 0x190
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
// iblis: differs the types here are placeholders, and the code is the same
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void MISSILE_SpawnMissilesInRange(void*, void*, int, int, int, int);   // 0x000000014061D120
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140AE7410(unsigned char, void*, void*, int, int, int);   // 0x0000000140AE7410
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260

// 0x0000000140626C10
int sub_0000000140626C10(UNIT* pArg1, void* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal2 = sub_00000001403A81B0(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0xDCD));
    if (!pLocal2)
        return 1;
    int nLocal3 = sub_0000000140AF0260(pArg1);
    int nLocal4 = sub_0000000140AF0030(pArg1);
    D2SkillsTxt* pLocal5 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nLocal3);
    if (!pLocal5)
        return 1;
    int nLocal6 = 0;
    Object_140626C10 tLocal7;
    for (; nLocal6 < 3; ++nLocal6)
    {
        if (pLocal2->an4E[nLocal6] < 0)
            break;
        tLocal7.an00[nLocal6] = pLocal2->an4E[nLocal6];
    }
    if (nLocal6 <= 0)
        return 1;
    int nLocal8 = pLocal2->an90[0];
    if (nLocal8 <= 0)
    {
        int nLocal9 = pLocal5->an190[0];
        UNIT* pLocal10 = (UNIT*)sub_000000014039A770(pArg1);
        nLocal8 = sub_0000000140AE7590(nLocal1, pLocal10, nLocal9, nLocal3, nLocal4);
        nLocal8 = nLocal8 < 1 ? 1 : nLocal8;
    }
    int nLocal11 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0xDEF);
    int nLocal12 = pLocal2->anAC[0];
    void* pLocal13 = sub_000000014039A770(pArg1);
    int nLocal14 = sub_0000000140AE7410(nLocal1, pArg1, pLocal13, nLocal12, nLocal11, nLocal4);
    if (nLocal14 <= 0)
    {
        int nLocal15 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0xDF2);
        int nLocal16 = pLocal2->nBC;
        void* pLocal17 = sub_000000014039A770(pArg1);
        nLocal14 = sub_0000000140AE7410(nLocal1, pArg1, pLocal17, nLocal16, nLocal15, nLocal4 - 1);
    }
    MISSILE_SpawnMissilesInRange(pArg1, &tLocal7, nLocal6, nLocal8, nLocal14, pLocal2->an90[1]);
    return 1;
}
