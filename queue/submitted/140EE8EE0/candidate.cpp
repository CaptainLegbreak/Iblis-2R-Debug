// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2GameStrc;
struct D2SkillsTxt;
struct Object_140C9ED20;
struct Object_140EE8EE0;
struct Object_140EE8EE0_1;
struct D2AiCmdStrc;
struct Object_140EE8EE0_3;
struct D2AiControlStrc;
struct UNIT;
struct D2AiControlStrc
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
};
struct Object_140EE8EE0_3
{
    void* _unk0x00[2];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int _unk0x1C;
    void* _unk0x20[1];
};
struct D2AiCmdStrc
{
    char _unk0x00[0x14];
    int nX;                             // 0x14
    int nY;                             // 0x18
};
struct Object_140EE8EE0_1
{
    D2AiControlStrc* p00;               // 0x00
    char _unk0x08[0x20];
    Object_140EE8EE0* p28;                  // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EE8EE0
{
    char _unk0x00[0x1C4];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct D2SkillsTxt
{
    char _unk0x00[0xA0];
    short nA0;                              // 0xA0
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int PLAYER_GetUniqueIdFromPlayerData(void*);   // 0x0000000140BE1DE0
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void sub_0000000140CC5110(void*, void*, void*);   // 0x0000000140CC5110
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140CC5580(UNIT*, int, int);   // 0x0000000140CC5580
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
int sub_0000000140CC83E0(D2GameStrc*, UNIT*, int, int);   // 0x0000000140CC83E0
int sub_0000000140CC8440(void*, void*, int, int);   // 0x0000000140CC8440
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140CC84A0(void*, void*, void*, unsigned char, int);   // 0x0000000140CC84A0
int sub_0000000140CC8570(D2GameStrc*, UNIT*, unsigned char);   // 0x0000000140CC8570
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void sub_0000000140CC9B00(UNIT*, int, int, unsigned char);   // 0x0000000140CC9B00
int sub_0000000140E900A0(UNIT*, int, int);   // 0x0000000140E900A0
void* AIBAAL_GetTarget(void*, void*, void*, void*, void*, void*);   // 0x0000000140EE88D0
// iblis: differs the types here are placeholders, and the code is the same
int AIDIABLO_ChooseCloneAction(void*, void*, void*, unsigned int, int, void*);   // 0x0000000140EF3A00
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140EF4850(void*, void*);   // 0x0000000140EF4850

// 0x0000000140EE8EE0
void sub_0000000140EE8EE0(D2GameStrc* pArg1, UNIT* pArg2, Object_140EE8EE0_1* pArg3)
{
    Object_140EE8EE0* pLocal1 = pArg3->p28;
    D2AiCmdStrc* pLocal2 = (D2AiCmdStrc*)sub_0000000140CC5580(pArg2, 7, 0);
    if (!pLocal2)
    {
        Object_140EE8EE0_3 tLocal3;
        tLocal3.n10 = 7;
        tLocal3.n14 = UnitGetGameX(pArg2);
        tLocal3.n18 = UnitGetGameY(pArg2);
        sub_0000000140CC5110(pArg1, pArg2, &tLocal3);
        pLocal2 = (D2AiCmdStrc*)sub_0000000140CC5580(pArg2, 7, 0);
    }
    int nLocal4;
    int nLocal5;
    UNIT* pLocal6 = (UNIT*)AIBAAL_GetTarget(pArg1, pArg2, &nLocal4, &nLocal5, pLocal2, (void*)sub_0000000140EF4850);
    D2AiControlStrc* pLocal7 = pArg3->p00;
    int nLocal8 = AIDIABLO_ChooseCloneAction(pLocal7, pArg2, pLocal6, nLocal4, nLocal5, pLocal2);
    int nLocal9 = 1;
    if (nLocal8 != 5 && pLocal1->an1C4[7] >= 0)
    {
        D2SkillsTxt* pLocal10 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, pLocal1->an1C4[7]);
        if (pLocal10 && pLocal10->nA0 >= 0 && !StatsGetState_1409D1C80(pArg2, pLocal10->nA0) && sub_0000000140CC7D20(pArg1, pArg2, pLocal1->an1D4[7], pLocal1->an1C4[7], pLocal6, 0, 0, 0))
        {
            pLocal7->n44 = 0;
            return;
        }
    }
    void* pLocal11;
    int nLocal12;
    int nLocal13;
    int nLocal14;
    int nLocal15;
    int nLocal16;
    int nLocal17;
    int nLocal18;
    int nLocal19;
    int nLocal20;
    int nLocal21;
    int nLocal22;
    unsigned char nLocal23;
    switch (nLocal8)
    {
    case 1:
        sub_0000000140CC9B00(pArg2, 0, 20, 0);
        nLocal13 = UnitGetGameY(pLocal6);
        nLocal12 = UnitGetGameX(pLocal6);
        sub_0000000140CC83E0(pArg1, pArg2, nLocal12, nLocal13);
        break;
    case 2:
        sub_0000000140CC9740(pArg1, pArg2, 4, pLocal6);
        break;
    case 3:
        sub_0000000140CC9740(pArg1, pArg2, 5, pLocal6);
        break;
    case 4:
        sub_0000000140CC9740(pArg1, pArg2, 11, pLocal6);
        break;
    case 5:
        if (pLocal1->an1C4[0] >= 0)
        {
            if (StatsGetState_1409D1C80(pArg2, 12))
            {
                SKILLS_GetPassiveState(pArg2, 12, 0);
                sub_0000000140CC9980(pArg1, pArg2, 2);
                break;
            }
            nLocal9 = 0;
            sub_0000000140CC7D20(pArg1, pArg2, pLocal1->an1D4[0], pLocal1->an1C4[0], pLocal6, 0, 0, 0);
        }
        else
            sub_0000000140CC9980(pArg1, pArg2, 2);
        break;
    case 6:
        if (pLocal1->an1C4[2] >= 0)
            sub_0000000140CC7D20(pArg1, pArg2, pLocal1->an1D4[2], pLocal1->an1C4[2], pLocal6, 0, 0, 0);
        else
            sub_0000000140CC9980(pArg1, pArg2, 2);
        break;
    case 7:
        if (pLocal1->an1C4[1] >= 0)
            sub_0000000140CC7D20(pArg1, pArg2, pLocal1->an1D4[1], pLocal1->an1C4[1], pLocal6, 0, 0, 0);
        else
            sub_0000000140CC9980(pArg1, pArg2, 2);
        break;
    case 8:
        if (pLocal1->an1C4[3] >= 0)
            sub_0000000140CC7D20(pArg1, pArg2, pLocal1->an1D4[3], pLocal1->an1C4[3], pLocal6, 0, 0, 0);
        else
            sub_0000000140CC9980(pArg1, pArg2, 2);
        break;
    case 13:
        if (pLocal1->an1C4[5] >= 0)
            sub_0000000140CC7D20(pArg1, pArg2, pLocal1->an1D4[5], pLocal1->an1C4[5], pLocal6, 0, 0, 0);
        else
            sub_0000000140CC9980(pArg1, pArg2, 2);
        break;
    case 9:
        if (pLocal1->an1C4[6] >= 0)
            sub_0000000140CC7D20(pArg1, pArg2, pLocal1->an1D4[6], pLocal1->an1C4[6], pLocal6, 0, 0, 0);
        else
            sub_0000000140CC9980(pArg1, pArg2, 2);
        break;
    case 10:
        if (pLocal1->an1C4[4] >= 0)
            sub_0000000140CC7D20(pArg1, pArg2, pLocal1->an1D4[4], pLocal1->an1C4[4], pLocal6, 0, 0, 0);
        else
            sub_0000000140CC9980(pArg1, pArg2, 2);
        break;
    case 12:
        sub_0000000140CC84A0(pArg1, pArg2, pLocal6, 4, 0);
        break;
    case 14:
        sub_0000000140CC9B00(pArg2, 0, 50, 100);
        if (sub_0000000140CC8440(pArg1, pArg2, pLocal2->nX, pLocal2->nY))
            break;
        EVENT_DeleteEvent(pArg1, pArg2, 2, 0);
        nLocal17 = UnitGetGameX(pArg2);
        nLocal16 = UnitGetGameY(pArg2);
        nLocal21 = pLocal2->nX;
        nLocal22 = pLocal2->nY;
        nLocal15 = sub_0000000140E900A0(pArg2, nLocal21, nLocal22);
        nLocal20 = 0;
        nLocal19 = 0;
        if (nLocal17 < nLocal21)
            nLocal20 = -1;
        if (nLocal17 > nLocal21)
            nLocal20 = 1;
        if (nLocal16 < nLocal22)
            nLocal19 = -1;
        if (nLocal16 > nLocal22)
            nLocal19 = 1;
        nLocal21 += nLocal20 * (nLocal15 >> 1);
        nLocal22 += nLocal19 * (nLocal15 >> 1);
        sub_0000000140CC9B00(pArg2, 0, 50, 100);
        if (sub_0000000140CC8440(pArg1, pArg2, nLocal21, nLocal22))
            break;
        EVENT_DeleteEvent(pArg1, pArg2, 2, 0);
        sub_0000000140CC9980(pArg1, pArg2, 2);
        break;
    case 15:
        if (UnitGetType(pLocal6))
        {
            sub_0000000140CC9980(pArg1, pArg2, 3);
            break;
        }
        nLocal14 = PLAYER_GetUniqueIdFromPlayerData(pLocal6);
        pLocal11 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 2, nLocal14);
        if (!pLocal11)
        {
            sub_0000000140CC9980(pArg1, pArg2, 2);
            break;
        }
        if (pLocal1->an1C4[6] >= 0)
            sub_0000000140CC7D20(pArg1, pArg2, pLocal1->an1D4[6], pLocal1->an1C4[6], nullptr, nLocal14, 2, 0);
        else
            sub_0000000140CC9980(pArg1, pArg2, 2);
        break;
    case 16:
        sub_0000000140CC9B00(pArg2, 0, 20, 0);
        sub_0000000140CC8570(pArg1, pArg2, 5);
        break;
    default:
        nLocal23 = pArg3->n38;
        nLocal18 = 12;
        switch (Byte(nLocal23))
        {
        case Byte(1):
            nLocal18 = 8;
            break;
        case Byte(2):
            nLocal18 = 4;
        }
        sub_0000000140CC9980(pArg1, pArg2, nLocal18);
    }
    if (nLocal9 != 0)
    {
        pLocal7->n44 = 0;
        return;
    }
    pLocal7->n44 = nLocal8;
}
