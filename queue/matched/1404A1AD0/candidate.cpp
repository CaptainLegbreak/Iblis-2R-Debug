// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum
{
    SKILL_DODGE = 13,
    SKILL_AVOID = 18,
};
struct D2DynamicPathStrc;
struct D2InventoryStrc;
struct D2SkillStrc;
struct D2SkillsTxt;
struct Object_1404A3D30;
struct Object_1404AC1E0;
struct Object_140703D90;
struct Object_1409E9480;
struct Object_1409E97E0;
struct ROOM;
struct Room;
struct UNIT;
struct UNIT
{
    char _unk0x00[0xC];
    int dwAnimMode;                         // 0x0C
    char _unk0x10[0xA9];
    unsigned char nB9;                      // 0xB9
    char _unk0xBA[0x1A];
    short nD4;                              // 0xD4
    short nD6;                              // 0xD6
};
struct D2SkillStrc
{
    D2SkillsTxt* pSkillsTxt;            // 0x00
};
struct Object_1404A3D30
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
};
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char an24[1];              // 0x24
    char _unk0x25[0x11];
    unsigned char n36;                  // 0x36
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
int sub_0000000140367E00();   // 0x0000000140367E00
void sub_000000014036A520(int);   // 0x000000014036A520
void sub_000000014036ADF0();   // 0x000000014036ADF0
int sub_000000014036BA00();   // 0x000000014036BA00
int sub_000000014036BA10();   // 0x000000014036BA10
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitIsInTown(void*);   // 0x0000000140391EC0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014039C750(int, int);   // 0x000000014039C750
// iblis: differs the class name of a placeholder constructor is not the function's name
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
unsigned int sub_000000014039CF70(UNIT*);   // 0x000000014039CF70
bool sub_000000014039D190(void*);   // 0x000000014039D190
void sub_000000014039EC20(UNIT*);   // 0x000000014039EC20
int sub_00000001403A9410(unsigned char, int);   // 0x00000001403A9410
bool sub_0000000140403640(unsigned char, unsigned char);   // 0x0000000140403640
void* sub_0000000140488E00(int);   // 0x0000000140488E00
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140488F20(int, void*);   // 0x0000000140488F20
void sub_0000000140488FD0(int);   // 0x0000000140488FD0
int sub_000000014049AE50(void*, int, int);   // 0x000000014049AE50
// iblis: differs the types here are placeholders, and the code is the same
int sub_000000014049AEE0(void*, int, int);   // 0x000000014049AEE0
// iblis: differs the types here are placeholders, and the code is the same
int sub_000000014049AF80(void*, unsigned int);   // 0x000000014049AF80
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014049B0E0(void*, unsigned int, unsigned int, int);   // 0x000000014049B0E0
// iblis: differs this caller does not show the class behind the pointer
void UNITMODE_InteractWithUnit(unsigned short, int);   // 0x000000014049C2F0
bool sub_000000014049CD50(void*, int);   // 0x000000014049CD50
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014049CDE0(void*, int);   // 0x000000014049CDE0
// iblis: differs the types here are placeholders, and the code is the same
float sub_000000014049CF60(void*, unsigned short, unsigned short, int, int, int);   // 0x000000014049CF60
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014049F190(UNIT*);   // 0x000000014049F190
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001404A0540(void*, void*);   // 0x00000001404A0540
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001404A1230(void*);   // 0x00000001404A1230
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001404A3A20(void*);   // 0x00000001404A3A20
void PLAYER_ResetPlayerState(void*);   // 0x00000001404A3A60
int sub_00000001404A3D30(void*, Object_1404A3D30*, void*);   // 0x00000001404A3D30
int sub_00000001404A3E00(UNIT*, int);   // 0x00000001404A3E00
void* sub_00000001404A3F40();   // 0x00000001404A3F40
float sub_00000001404AC1E0(Object_1404AC1E0*);   // 0x00000001404AC1E0
void sub_00000001404B0730(void*, int, int);   // 0x00000001404B0730
void UNITSND_PlayPlayerSpeech(void*, unsigned short);   // 0x00000001404B17B0
void* sub_000000014051D4C0();   // 0x000000014051D4C0
void sub_000000014051F280(void*, int, int, int);   // 0x000000014051F280
// iblis: differs the types here are placeholders, and the code is the same
bool sub_00000001405526A0(UNIT*);   // 0x00000001405526A0
int sub_0000000140703D90(UNIT*, Object_140703D90*);   // 0x0000000140703D90
int sub_0000000140704010(void*, void*);   // 0x0000000140704010
// iblis: differs the types here are placeholders, and the code is the same
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
int StatsUnitIsDisguised(void*);   // 0x00000001409D3290
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
void* SKILLS_GetSkillsTxtRecordFromSkill(void*);   // 0x00000001409D5A20
int PATH_CalculatePath(void*, void*, int, int);   // 0x00000001409E7B60
void sub_00000001409E8EF0(void*, unsigned int, unsigned int);   // 0x00000001409E8EF0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E9480(Object_1409E9480*, int);   // 0x00000001409E9480
int sub_00000001409E9620(D2DynamicPathStrc*);   // 0x00000001409E9620
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E97E0(Object_1409E97E0*, unsigned char);   // 0x00000001409E97E0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
// iblis: differs the types here are placeholders, and the code is the same
void UnitSetNodeIndex(UNIT*, int);   // 0x00000001409F5F30
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
void sub_00000001409F6540(void*, void*, int);   // 0x00000001409F6540
// iblis: differs the types here are placeholders, and the code is the same
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_00000001409FF760(void*, void*);   // 0x00000001409FF760
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140A658C0(void*);   // 0x0000000140A658C0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140A6F0A0(void*, UNIT**);   // 0x0000000140A6F0A0
int sub_0000000140AEEEB0(void*, void*, void*, int, int);   // 0x0000000140AEEEB0
// iblis: differs the types here are placeholders, and the code is the same
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404A1AD0
int sub_00000001404A1AD0(int nArg1, UNIT* pArg2, Object_1404A3D30* pArg3, int nArg4)
{
    UNIT* pLocal1 = pArg2;
    sub_00000001404A3A20(pArg2);
    int nLocal2 = sub_0000000140367E00();
    UNIT* pLocal3 = UnitGetControl(nLocal2);
    UNIT* pLocal4 = (UNIT*)sub_0000000140488E00(nLocal2);
    unsigned char nLocal5 = 0;
    if (nArg1 != 19)
    {
        int nLocal6 = pLocal1 == pLocal3 ? 1 : 0;
        if (nLocal6 == 0 && (nArg1 == 22 || nArg1 == 21))
        {
            D2SkillStrc* pLocal7 = UNITS_GetUsedSkill(pArg2);
            if (pLocal7)
            {
                if (pArg3->n00 == sub_00000001409D54B0(pLocal7, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0x461))
                {
                    D2SkillsTxt* pLocal8 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecordFromSkill(pLocal7);
                    nLocal5 = (unsigned char)(pLocal8 ? pLocal8->n36 <= 0 ? 1 : 0 : 1);
                }
                else
                    nLocal5 = 1;
            }
        }
        sub_00000001404A3E00(pLocal1, nLocal6);
        sub_00000001409F6540(pArg2, nullptr, -1);
    }
    D2DynamicPathStrc* pLocal9 = sub_00000001409F41F0(pArg2);
    if (pLocal1->dwAnimMode == 19)
    {
        if (nArg4 == 0)
            return 1;
        sub_0000000140A658C0(pLocal9);
    }
    sub_00000001409E9620((D2DynamicPathStrc*)pLocal9);
    int nLocal10;
    int nLocal11;
    if (DungeonTestRoomTown((Room*)UnitGetRoom(pArg2)))
    {
        nLocal11 = 5;
        nLocal10 = 6;
    }
    else
    {
        nLocal11 = 1;
        nLocal10 = 2;
    }
    unsigned char nLocal12 = UnitGetGameVersion((UNIT const*)pArg2);
    D2SkillsTxt* pLocal13;
    int nLocal14;
    unsigned int nLocal15;
    int nLocal16;
    int nLocal17;
    int nLocal18;
    int newSkillType;
    bool bLocal19;
    unsigned char nLocal20;
    switch (nArg1)
    {
    case 22:
        nLocal20 = 0;
        newSkillType = pArg3->n00;
        pLocal13 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal12, newSkillType);
        if (pLocal13 && pLocal13->an24[0] & gdwBitMasks[4])
        {
            nLocal20 = 1;
#line 1175 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp"
            D2_ASSERT(newSkillType == SKILL_DODGE || newSkillType == SKILL_AVOID);
            if (sub_00000001403A9410(nLocal12, newSkillType) == 2 && pArg2 == UnitGetControl(sub_0000000140367E00()) && !sub_000000014039D190(pArg2) && UnitGetMode((UNIT const*)pArg2) != 1)
                return 0;
        }
        if (nLocal5)
            sub_000000014049CD50(pArg2, nLocal11);
        if (sub_00000001404A3D30(pArg2, pArg3, nullptr) && sub_0000000140703D90(pArg2, (Object_140703D90*)pArg3))
        {
            if (nLocal20 && pArg2 == UnitGetControl(sub_0000000140367E00()))
                sub_00000001404A1230(pArg2);
            return 1;
        }
        sub_000000014049CD50(pArg2, nLocal11);
        if (pArg2 == UnitGetControl(sub_0000000140367E00()))
            sub_00000001404A1230(pArg2);
        return 0;
    case 21:
        if (nLocal5)
            sub_000000014049CD50(pArg2, nLocal11);
        if (sub_00000001404A3D30(pArg2, pArg3, nullptr) && sub_0000000140704010(pArg2, pArg3))
            return 1;
        sub_000000014049CD50(pArg2, nLocal11);
        if (pArg2 == UnitGetControl(sub_0000000140367E00()))
            sub_00000001404A1230(pArg2);
        return 0;
    case 1:
        if (sub_000000014049AE50(pLocal1, pArg3->n00, pArg3->n08))
        {
            sub_000000014049CD50(pArg2, nLocal10);
            return 1;
        }
        else
        {
            sub_000000014049CD50(pArg2, nLocal11);
            if (pArg2 == UnitGetControl(sub_0000000140367E00()))
                sub_00000001404A1230(pArg2);
            return 0;
        }
        break;
    case 0:
        if (sub_00000001409FF760(pLocal1, sub_000000014039C750(pArg3->n08, pArg3->n00)))
        {
            sub_000000014049CD50(pArg2, nLocal11);
            return 1;
        }
        else if (sub_000000014049AEE0(pLocal1, pArg3->n00, pArg3->n08))
        {
            sub_000000014049CD50(pArg2, nLocal10);
            return 1;
        }
        else
        {
            sub_000000014049CD50(pArg2, nLocal11);
            return 0;
        }
        break;
    case 23:
        if (sub_000000014049AE50(pLocal1, pArg3->n00, pArg3->n08))
        {
            sub_000000014049CD50(pArg2, 3);
            return 1;
        }
        else
        {
            sub_000000014049CD50(pArg2, nLocal11);
            if (pArg2 == UnitGetControl(sub_0000000140367E00()))
                sub_00000001404A1230(pArg2);
            return 0;
        }
        break;
    case 24:
        if (sub_00000001409FF760(pLocal1, sub_000000014039C750(pArg3->n08, pArg3->n00)))
        {
            sub_000000014049CD50(pArg2, nLocal11);
            return 1;
        }
        else if (sub_000000014049AEE0(pLocal1, pArg3->n00, pArg3->n08))
        {
            sub_000000014049CD50(pArg2, 3);
            return 1;
        }
        else
        {
            sub_000000014049CD50(pArg2, nLocal11);
            return 0;
        }
        break;
    case 6:
        UnitSetNodeIndex(pArg2, pArg3->n10);
        sub_000000014049CD50(pArg2, 4);
        if (pArg2 == UnitGetControl(sub_0000000140367E00()))
            sub_00000001404A1230(pArg2);
        else
            sub_000000014049CF60(pArg2, (unsigned short)pArg3->n00, (unsigned short)pArg3->n08, 1, 0, 0);
        return 1;
    case 19:
        UnitSetNodeIndex(pArg2, pArg3->n10);
        sub_000000014049CDE0(pArg2, 19);
        if (StatsUnitIsDisguised(pArg2))
            sub_00000001404B0730(pArg2, 3, 1);
        else
            sub_00000001404B0730(pArg2, 19, 1);
        sub_000000014049CF60(pArg2, (unsigned short)pArg3->n00, (unsigned short)pArg3->n08, 0, 0, 0);
        return 1;
    case 20:
        UnitSetNodeIndex(pArg2, pArg3->n10);
        sub_0000000140A658C0(pLocal9);
        sub_00000001409E9480((Object_1409E9480*)pLocal9, 11);
        sub_00000001409E97E0((Object_1409E97E0*)pLocal9, 5);
        sub_00000001409E8EF0(pLocal9, pArg3->n00, pArg3->n08);
        PATH_CalculatePath(pLocal9, pArg2, 0, 1);
        sub_000000014049CD50(pArg2, 19);
        return 1;
    case 18:
        UnitSetNodeIndex(pArg2, pArg3->n10);
        nLocal18 = sub_0000000140A6F0A0(UNITS_GetInventory(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0x54E), nullptr);
        if (nLocal18 == 0)
        {
            int nLocal21;
            sub_0000000140AEEEB0(pArg2, UNITS_GetInventory(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0x552), &nLocal21, -1, 1);
            if (nLocal21 == 13)
                nLocal18 = 1;
        }
        if (nLocal18 != 0)
            sub_000000014049CD50(pArg2, 9);
        if (pArg2 == UnitGetControl(sub_0000000140367E00()))
            sub_00000001404A1230(pArg2);
        else
            sub_000000014049CF60(pArg2, (unsigned short)pArg3->n00, (unsigned short)pArg3->n08, 1, 0, 0);
        return 1;
    case 8:
        if (pLocal3 == pArg2)
            sub_0000000140403640(0, 0);
        UnitSetNodeIndex(pArg2, pArg3->n10);
        if (pLocal4 == pArg2)
        {
            bool bLocal22 = false;
            if (sub_000000014036BA00() & 8 || sub_000000014036BA10() & 8)
            {
                D2SkillStrc* pLocal23 = UNITS_GetUsedSkill(UnitGetControl(sub_0000000140367E00()));
                bLocal22 = !pLocal23 || !(pLocal23->pSkillsTxt->an24[5] & gdwBitMasks[1]);
            }
            if (bLocal22)
            {
                sub_000000014036ADF0();
                sub_0000000140488F20(nLocal2, nullptr);
            }
            else
                sub_0000000140488FD0(nLocal2);
        }
        sub_000000014049CF60(pArg2, (unsigned short)pArg3->n00, (unsigned short)pArg3->n08, 2, 0, 0);
        sub_000000014049CD50(pArg2, 0);
        PLAYER_ResetPlayerState(pArg2);
        sub_000000014049F190(pArg2);
        bLocal19 = sub_00000001405526A0(pArg2);
        nLocal15 = sub_000000014039CF70(pArg2);
        if (!bLocal19 && nLocal15 != -1)
        {
            void* pLocal24 = sub_000000014051D4C0();
            sub_000000014051F280(pLocal24, nLocal15, 2, -1);
        }
        if (!bLocal19)
            sub_00000001404AC1E0((Object_1404AC1E0*)sub_00000001404A3F40());
        return 1;
    case 9:
        sub_000000014049CD50(pArg2, 17);
        PLAYER_ResetPlayerState(pArg2);
        return 1;
    case 7:
        nLocal14 = UnitIsDead(pArg2);
        sub_000000014039EC20(pArg2);
        sub_00000001409F4720(pArg2, 1);
        sub_000000014049CD50(pArg2, nLocal11);
        if (pArg3)
        {
            pArg2->nD4 = (short)pArg3->n00;
            pArg2->nD6 = (short)pArg3->n08;
            pArg2->nB9 = 1;
            sub_000000014049B0E0(pArg2, pArg3->n00, pArg3->n08, nLocal14);
        }
        return 1;
    case 2:
        nLocal16 = pArg3->n00;
        nLocal17 = pArg3->n08;
        if (nLocal16 == 2)
        {
            UNIT* pLocal25 = (UNIT*)sub_000000014039C750(nLocal17, nLocal16);
#line 1483 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp"
            D2_ASSERT_TEXT(pArg2 == UnitGetControl(sub_0000000140367E00()), "hUnit == UnitGetControl()");
            unsigned char nLocal26 = UnitGetClassEx(pLocal25, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0x5CE) == 59 ? true : false;
            unsigned char nLocal27 = UnitIsInTown(pArg2) ? true : false;
            if (nLocal26 && nLocal27 && sub_00000001404A0540(pArg2, pLocal25))
            {
                unsigned char nLocal28 = UnitIsInTown(pLocal25) ? true : false;
                if (nLocal28)
                {
                    sub_00000001404A1AD0(7, pArg2, nullptr, 0);
                    sub_00000001404A1230(pArg2);
                    sub_000000014036A520(nLocal17);
                    return 1;
                }
                else
                {
                    UNITSND_PlayPlayerSpeech(pArg2, 25);
                    return 0;
                }
            }
        }
        UNITMODE_InteractWithUnit((unsigned short)nLocal16, nLocal17);
        return 1;
    case 25:
        sub_000000014049CD50(pArg2, 13);
        sub_000000014049CF60(pArg2, (unsigned short)pArg3->n00, (unsigned short)pArg3->n08, 0, 0, 0);
        return 1;
    case 30:
        sub_000000014049AF80(pArg2, pArg3->n00);
        return 1;
    default:
        (void)(0 || (_wassert((wchar_t const*)"0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0x5F4), 0));
        sub_000000014049CD50(pArg2, nLocal11);
        return 1;
    }
}
