// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2SkillsTxt;
struct UNIT;
struct Object_1409D5AE0;
struct Object_140EEB4C0;
struct Object_140EEB4C0_1;
struct Object_140EEB4C0_2;
struct D2AiCmdStrc;
struct D2AiCmdStrc
{
    char _unk0x00[0x14];
    int nX;                             // 0x14
    int nY;                             // 0x18
    int nTargetX;                       // 0x1C
    int nTargetY;                       // 0x20
};
struct Object_140EEB4C0_2
{
    char _unk0x00[0x1C4];
    short an1C4[1];                         // 0x1C4
};
struct Object_140EEB4C0_1
{
    Object_140EEB4C0* p00;                  // 0x00
    char _unk0x08[0x20];
    Object_140EEB4C0_2* p28;                // 0x28
};
struct Object_140EEB4C0
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};
struct D2SkillsTxt
{
    char _unk0x00[0x68];
    short awSrvMissile[1];              // 0x68
    char _unk0x6A[0x126];
    int a190[1];                        // 0x190
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
    char _unk0x107[0x69];
    int nFrame;                         // 0x170
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void sub_0000000140912830(UNIT*, int, int, unsigned short);   // 0x0000000140912830
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
int SKILLS_GetWeaponMasteryBonus(void*, void*, void*, int);   // 0x00000001409D7DD0
void sub_00000001409FBB80(void*, void*);   // 0x00000001409FBB80
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409FCE30(void*);   // 0x00000001409FCE30
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int GameGetNextCastId(void*);   // 0x0000000140B99640
// iblis: differs the types here are placeholders, and the code is the same
UNIT* sub_0000000140BE2AC0(UNIT*);   // 0x0000000140BE2AC0
void* sub_0000000140BF10E0(D2GameStrc*, UNIT*, int, int, int, int, int, int);   // 0x0000000140BF10E0
void* AIGENERAL_GetMinionOwner(void*);   // 0x0000000140CC44A0
void* sub_0000000140CC5580(UNIT*, int, int);   // 0x0000000140CC5580
int sub_0000000140CC8440(void*, void*, int, int);   // 0x0000000140CC8440
// iblis: differs the types here are placeholders, and the code is the same
int D2GAME_AICORE_WalkToOwner(void*, void*, UNIT*, unsigned char, unsigned short);   // 0x0000000140CC8830
// iblis: differs the result is used here
void sub_0000000140CC97A0(D2GameStrc*, UNIT*, int, int, int);   // 0x0000000140CC97A0
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void sub_0000000140CC9B00(UNIT*, int, int, unsigned char);   // 0x0000000140CC9B00

// 0x0000000140EEB4C0
void sub_0000000140EEB4C0(D2GameStrc* pArg1, UNIT* pArg2, Object_140EEB4C0_1* pArg3)
{
    Object_140EEB4C0* pLocal1 = pArg3->p00;
    int nLocal2 = pArg3->p28->an1C4[0];
    D2SkillsTxt* pLocal3 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal2);
    if (!pLocal3)
    {
        sub_0000000140CC97A0(pArg1, pArg2, 0, 0, 0);
        return;
    }
    Object_1409D5AE0* pLocal4 = (Object_1409D5AE0*)sub_00000001409D4A80(pArg2, nLocal2, 0);
    if (!pLocal4)
    {
        sub_0000000140CC97A0(pArg1, pArg2, 0, 0, 0);
        return;
    }
    int nLocal5 = SkillsGetLevel(pArg2, pLocal4, 1, 0);
    if (pLocal1->n44 < 0)
        pLocal1->n44 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pArg2, pLocal3->a190[3], nLocal2, nLocal5) + pArg1->nFrame;
    if (pLocal1->n44 < pArg1->nFrame)
    {
        sub_0000000140CC97A0(pArg1, pArg2, 0, 0, 0);
        return;
    }
    if (pLocal1->n4C == 0 && pLocal3->awSrvMissile[0] >= 0 && pLocal3->awSrvMissile[0] < DataTablesGetNumMissileStats(pArg1->gameVersion))
    {
        UNIT* pLocal6 = (UNIT*)AIGENERAL_GetMinionOwner(pArg2);
        if (!pLocal6)
            pLocal6 = pArg2;
        int nLocal7 = GameGetNextCastId(pArg1);
        int nLocal8 = UnitGetGameY(pArg2);
        int nLocal9 = UnitGetGameX(pArg2);
        int nLocal10 = pLocal3->awSrvMissile[0];
        void* pLocal11 = sub_0000000140BF10E0(pArg1, pLocal6, nLocal2, nLocal5, nLocal7, nLocal10, nLocal9, nLocal8);
        if (pLocal11)
        {
            sub_00000001409FBB80(pLocal11, pArg2);
            int nLocal12 = sub_00000001409FCE30(pLocal6);
            sub_0000000140912830(pArg2, 19, nLocal12, 0);
            int nLocal13 = StatsGetCurrentStat(pLocal6, 119, 0);
            UNIT* pLocal14 = sub_0000000140BE2AC0(pLocal6);
            if (pLocal14)
                nLocal13 += SKILLS_GetWeaponMasteryBonus(pLocal6, pLocal14, nullptr, 0);
            sub_0000000140912830(pArg2, 119, nLocal13, 0);
        }
        pLocal1->n4C = 1;
    }
    D2AiCmdStrc* pLocal15 = (D2AiCmdStrc*)sub_0000000140CC5580(pArg2, 11, 0);
    if (!pLocal15)
    {
        sub_0000000140CC9980(pArg1, pArg2, 3);
        return;
    }
    sub_0000000140CC9B00(pArg2, 15, 0, 20);
    if (pLocal1->n48 != 0)
    {
        if (sub_0000000140CC8440(pArg1, pArg2, pLocal15->nTargetX, pLocal15->nTargetY))
            return;
        pLocal1->n48 = pLocal1->n48 == 0 ? 1 : 0;
        if (sub_0000000140CC8440(pArg1, pArg2, pLocal15->nX, pLocal15->nY))
            return;
    }
    else
    {
        if (sub_0000000140CC8440(pArg1, pArg2, pLocal15->nX, pLocal15->nY))
            return;
        pLocal1->n48 = pLocal1->n48 == 0 ? 1 : 0;
        if (sub_0000000140CC8440(pArg1, pArg2, pLocal15->nTargetX, pLocal15->nTargetY))
            return;
    }
    UNIT* pLocal16 = (UNIT*)AIGENERAL_GetMinionOwner(pArg2);
    if (!D2GAME_AICORE_WalkToOwner(pArg1, pArg2, pLocal16, 5, 0))
        sub_0000000140CC9980(pArg1, pArg2, 5);
}
