// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001403EA630(D2AssertSite*, const char*, ...);   // 0x00000001403EA630
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403EA630(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct D2SkillStrc;
struct D2SkillsTxt;
struct Object_14049C1C0;
struct Object_14051F280;
struct Object_1409D4600;
struct Object_1409D5AE0;
struct UNIT;
struct ROOM;
struct Room;
struct Object_140709080_1;
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char anFlags[8];
    unsigned char n2C;                  // 0x2C
    char _unk0x2D[0x111];
    short n13E;                         // 0x13E
    char _unk0x140[0x8];
    short n148;                         // 0x148
    char _unk0x14A[0x8];
    unsigned short n152;                // 0x152
    unsigned short n154;                // 0x154
    char _unk0x156[0x6];
    short n15C;                         // 0x15C
    char _unk0x15E[0x1C];
    short n17A;                         // 0x17A
    short n17C;                         // 0x17C
    char _unk0x17E[0xB3];
    unsigned char nSelectProc;          // 0x231
    char _unk0x232[0x9E];
    unsigned char n2D0;                 // 0x2D0
};
struct Object_140709080_1
{
    long long _unk0x00[7];
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern char g_00000001499776A0[];   // 0x00000001499776A0
extern int g_00000001499778D0;   // 0x00000001499778D0
bool sub_0000000140336790();   // 0x0000000140336790
int sub_0000000140367E00();   // 0x0000000140367E00
int sub_000000014036B240();   // 0x000000014036B240
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
unsigned int sub_000000014039CF70(UNIT*);   // 0x000000014039CF70
UNIT* UnitGetEnemy(void*);   // 0x000000014039EF70
int sub_000000014039FDF0(UNIT*, UNIT*, int);   // 0x000000014039FDF0
int sub_000000014049C1C0(int, UNIT*, Object_14049C1C0*, int, int);   // 0x000000014049C1C0
unsigned char sub_000000014049CD50(void*, int);   // 0x000000014049CD50
bool sub_000000014049CDA0(void*, int);   // 0x000000014049CDA0
void sub_000000014049CDE0(UNIT*, int);   // 0x000000014049CDE0
int sub_00000001404B01C0(void*, int);   // 0x00000001404B01C0
int sub_00000001404B0220(void*, int);   // 0x00000001404B0220
void sub_00000001404B0730(void*, int, int);   // 0x00000001404B0730
void UNITSND_PlayPlayerSpeech(void*, unsigned short);   // 0x00000001404B17B0
int DataTablesGetNumOverlays(unsigned char);   // 0x0000000140506D40
void* sub_000000014051D4C0();   // 0x000000014051D4C0
void sub_000000014051F280(Object_14051F280*, int, int, int);   // 0x000000014051F280
void sub_000000014053BCA0(void*, int, int, int, int, int, int);   // 0x000000014053BCA0
int sub_000000014053C910(void*, int);   // 0x000000014053C910
int sub_000000014053D890(UNIT*);   // 0x000000014053D890
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
void* sub_000000014060FB00(int*);   // 0x000000014060FB00
int sub_0000000140704960(UNIT*, int*, int*);   // 0x0000000140704960
void sub_00000001407076B0(UNIT*, int);   // 0x00000001407076B0
int sub_0000000140707E00(UNIT*);   // 0x0000000140707E00
int sub_0000000140707F50(UNIT*, int);   // 0x0000000140707F50
void sub_0000000140708CF0(UNIT*, int, int);   // 0x0000000140708CF0
bool sub_0000000140709030(D2SkillsTxt*);   // 0x0000000140709030
// iblis: differs the types here are placeholders, and the code is the same
int DataTablesGetSkillMax(unsigned char, int);   // 0x000000014070C560
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
int StatsGetState_1409D1C80(void*, int);   // 0x00000001409D1C80
int sub_00000001409D4600(void*, Object_1409D4600*);   // 0x00000001409D4600
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
void* sub_00000001409D4BD0(UNIT*, int);   // 0x00000001409D4BD0
void sub_00000001409D4EB0(UNIT*, int, int, int, void*, int);   // 0x00000001409D4EB0
int sub_00000001409D5080(D2SkillStrc*, int*, int*, int*, int*);   // 0x00000001409D5080
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
void sub_00000001409D5F20(D2SkillStrc*, int);   // 0x00000001409D5F20
int sub_00000001409D83B0(int, int, UNIT*, int);   // 0x00000001409D83B0
void sub_00000001409D8A20(void*, int, int);   // 0x00000001409D8A20
unsigned char sub_00000001409DA2F0(UNIT*);   // 0x00000001409DA2F0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
int sub_00000001409F5900(void*);   // 0x00000001409F5900
// iblis: differs the result is used here
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
void sub_00000001409F6540(UNIT*, void*, int);   // 0x00000001409F6540
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_00000001409FE640(UNIT*);   // 0x00000001409FE640
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140709080
int SKILLS_StartClientSkill(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
    {
        return 0;
    }
    if (pLocal2->n2D0 == 3 && sub_00000001409DA2F0((UNIT*)pArg1))
    {
        sub_000000014053D890((UNIT*)pArg1);
    }
    int nLocal4;
    int nLocal3;
    if (pLocal2->nSelectProc && sub_0000000140704960((UNIT*)pArg1, &nLocal3, &nLocal4))
    {
        int nLocal5;
        switch (pLocal2->nSelectProc)
        {
        case 1:
        {
            nLocal5 = 4;
            break;
        }
        case 2:
        {
            nLocal5 = 0x1C09;
            break;
        }
        case 3:
        {
            nLocal5 = 384;
            break;
        }
        case 4:
        {
            nLocal5 = 0x804;
            break;
        }
        case 5:
        {
            nLocal5 = 0x805;
            break;
        }
        default:
            return 0;
        }
        if (!sub_00000001409D83B0(nLocal3, nLocal4, (UNIT*)pArg1, nLocal5))
        {
            return 0;
        }
    }
    if (!sub_0000000140707F50((UNIT*)pArg1, nArg2))
    {
        return 0;
    }
    void* pLocal6 = UNITS_GetUsedSkill((UNIT*)pArg1);
    if (!pLocal6 || sub_00000001409D54B0(pLocal6, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 0x584) != nArg2)
    {
        pLocal6 = sub_00000001409D4A50(pArg1, nArg2, nArg3);
        if (!pLocal6)
        {
            sub_00000001409D4BD0((UNIT*)pArg1, nArg2);
            pLocal6 = sub_00000001409D4A50(pArg1, nArg2, nArg3);
            if (pLocal6 && pArg1 == sub_000000014039CEC0(sub_0000000140367E00()) && nArg3 == -1)
            {
                sub_00000001409D5F20((D2SkillStrc*)pLocal6, 8);
            }
            int nLocal7;
            if (nArg4 > (nLocal7 = DataTablesGetSkillMax(nLocal1, nArg2)))
            {
                sub_00000001409D4EB0((UNIT*)pArg1, nArg2, nLocal7, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 0x593);
                sub_00000001409D8A20(pArg1, nArg2, nArg4 - nLocal7);
            }
            else
            {
                sub_00000001409D4EB0((UNIT*)pArg1, nArg2, nArg4, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 0x598);
            }
        }
        if (!pLocal6)
        {
            return 0;
        }
        sub_00000001409F6540((UNIT*)pArg1, pLocal6, sub_000000014036B240());
    }
    if (nArg3 != -1)
    {
        int nLocal10;
        int nLocal9;
        int nLocal8;
        if (sub_00000001409D5080((D2SkillStrc*)pLocal6, &nLocal8, &nLocal9, &nArg4, &nLocal10))
        {
            if (!nLocal10)
            {
                return 0;
            }
        }
        else
        {
            return 0;
        }
    }
    void* pLocal11;
    if (pArg1 == (pLocal11 = sub_000000014039CEC0(sub_0000000140367E00())) || (sub_00000001409F5900(pArg1) && sub_000000014060FB00((int*)pArg1) == pLocal11))
    {
        int nLocal12 = SkillsGetLevel((UNIT*)pArg1, (Object_1409D5AE0*)pLocal6, 1, 0);
#line 1466 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp"
        D2_ASSERT_TEXT(nLocal12 == nArg4, "clientLevel == nLevel");
        nArg4 = nLocal12;
    }
    else
    {
        int nLocal13;
        if (nArg4 > (nLocal13 = DataTablesGetSkillMax(nLocal1, nArg2)))
        {
            sub_00000001409D4EB0((UNIT*)pArg1, nArg2, nLocal13, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 0x5C6);
            sub_00000001409D8A20(pArg1, nArg2, nArg4 - nLocal13);
        }
        else
        {
            sub_00000001409D4EB0((UNIT*)pArg1, nArg2, nArg4, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 0x5CB);
            sub_00000001409D8A20(pArg1, nArg2, 0);
        }
#line 1489 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp"
        D2_ASSERT_TEXT_MESSAGE(SkillsGetLevel((UNIT*)pArg1, (Object_1409D5AE0*)pLocal6, 1, 1) == nArg4, "SkillsGetLevel(hUnit, hSkill, TRUE, true) == nLevel", "Setting the skill level received from server seems to have failed");
    }
    void* pLocal14 = UnitGetEnemy(pArg1);
    if (pLocal14 && !(pLocal2->anFlags[3] & ((int*)gdwBitMasks)[2]) && sub_000000014039FDF0((UNIT*)pArg1, (UNIT*)pLocal14, -1))
    {
        return 0;
    }
    if (!(pLocal2->anFlags[1] & ((int*)gdwBitMasks)[0]))
    {
        void* pLocal15 = UnitGetRoom((UNIT*)pArg1);
        if (DungeonTestRoomTown((Room*)pLocal15))
        {
            sub_00000001409F6540((UNIT*)pArg1, 0, -1);
            Object_140709080_1 tLocal16;
            memset(&tLocal16, 0, 56);
            sub_000000014049C1C0(7, (UNIT*)pArg1, (Object_14049C1C0*)(&tLocal16), 0, 0);
            if (pArg1 == sub_000000014039CEC0(sub_0000000140367E00()))
            {
                UNITSND_PlayPlayerSpeech(pArg1, 25);
            }
            return 0;
        }
    }
    unsigned char nLocal17 = (unsigned char)UnitGetType((UNIT*)pArg1);
    int nLocal18 = 1;
    if (!nLocal17)
    {
        if (!nArg2)
        {
            nLocal18 = sub_0000000140707E00((UNIT*)pArg1);
        }
        else
        {
            nLocal18 = sub_00000001409D4600(pArg1, (Object_1409D4600*)pLocal6);
        }
    }
    else
    {
        nLocal18 = sub_00000001409D4600(pArg1, (Object_1409D4600*)pLocal6);
    }
    int nLocal19 = 0;
    if (nLocal18)
    {
        nLocal19 = sub_000000014049CDA0(pArg1, nLocal18);
    }
    else
    {
        if (!StatsGetState_1409D1C80(pArg1, 12) || !(pLocal2->anFlags[1] & ((int*)gdwBitMasks)[3]))
        {
            if (!UnitGetType((UNIT*)pArg1))
            {
                nLocal19 = sub_000000014049CDA0(pArg1, 1);
            }
            else
            {
                if (UnitGetType((UNIT*)pArg1) == 1)
                {
                    nLocal19 = sub_000000014049CDA0(pArg1, 1);
                }
            }
        }
    }
    if (nLocal19)
    {
        sub_000000014049CDE0((UNIT*)pArg1, nLocal18);
    }
    int nLocal20 = 1;
    if (pLocal2->n148 >= 0 && pLocal2->n148 < g_00000001499778D0 && ((long long*)g_00000001499776A0)[(long long)pLocal2->n148])
    {
        nLocal20 = ((int (*)(void*, int, int))((void*)((long long*)g_00000001499776A0)[(long long)pLocal2->n148]))(pArg1, nArg2, nArg4);
        if (!nLocal20)
        {
            sub_00000001409F6540((UNIT*)pArg1, 0, -1);
            if (!UnitGetType((UNIT*)pArg1))
            {
                sub_000000014049CD50(pArg1, 1);
            }
            else
            {
                if (UnitGetType((UNIT*)pArg1) == 1)
                {
                    sub_000000014049CD50(pArg1, 1);
                }
            }
        }
    }
    if (pArg1 == sub_000000014039CEC0(sub_0000000140367E00()) && nLocal20 && sub_0000000140709030((D2SkillsTxt*)pLocal2) && !(pLocal2->anFlags[4] & ((int*)gdwBitMasks)[5]) && !nArg5)
    {
        sub_0000000140708CF0((UNIT*)pArg1, nArg2, nArg4);
    }
    int nLocal21 = !nLocal18 || nLocal18 == UnitGetMode((UNIT const*)pArg1);
    if (nLocal20 && nLocal19 && nLocal21)
    {
        sub_00000001404B0730(pArg1, nLocal18, 0);
    }
    if ((nLocal20 && nLocal21) || !(pLocal2->anFlags[1] & ((int*)gdwBitMasks)[4]))
    {
        short nLocal22 = (short)pLocal2->n152;
        if (nArg3 != -1 && pLocal2->n17A > 0)
        {
            nLocal22 = pLocal2->n17A;
        }
        if (nLocal22 > 0)
        {
            if (pLocal2->anFlags[1] & ((int*)gdwBitMasks)[5])
            {
                int nLocal23 = sub_00000001409FE640((UNIT*)pArg1);
                int nLocal24 = (unsigned int)(sub_00000001404B0220(pArg1, nLocal23) - 3) < 0 ? 0 : sub_00000001404B0220(pArg1, nLocal23) - 3;
                sub_0000000140601530(nLocal22, (UNIT*)pArg1, nLocal24, 0, 0);
            }
            else
            {
                sub_0000000140601530(nLocal22, (UNIT*)pArg1, 0, 0, 0);
            }
        }
        if (pLocal2->anFlags[1] & ((int*)gdwBitMasks)[6])
        {
            int nLocal25 = sub_00000001404B01C0(pArg1, sub_00000001409FE640((UNIT*)pArg1));
            if (nLocal25)
            {
                int nLocal26 = sub_00000001409FE640((UNIT*)pArg1);
                int nLocal27 = (unsigned int)sub_00000001404B0220(pArg1, nLocal26) < 0 ? 0 : sub_00000001404B0220(pArg1, nLocal26);
                sub_0000000140601530(nLocal25, (UNIT*)pArg1, nLocal27, 0, 0);
            }
        }
        nLocal22 = (short)pLocal2->n154;
        if (nArg3 != -1 && pLocal2->n17A > 0)
        {
            nLocal22 = 0;
        }
        if (nLocal22 > 0 && !UnitGetType((UNIT*)pArg1) && UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 0x674) == pLocal2->n2C)
        {
            if (pLocal2->anFlags[1] & ((int*)gdwBitMasks)[5])
            {
                int nLocal28 = sub_00000001409FE640((UNIT*)pArg1);
                int nLocal29 = (unsigned int)(sub_00000001404B0220(pArg1, nLocal28) - 3) < 0 ? 0 : sub_00000001404B0220(pArg1, nLocal28) - 3;
                sub_0000000140601530(nLocal22, (UNIT*)pArg1, nLocal29, 0, 0);
            }
            else
            {
                sub_0000000140601530(nLocal22, (UNIT*)pArg1, 0, 0, 0);
            }
        }
        int nLocal30 = pLocal2->n15C;
        if (nArg3 != -1 && pLocal2->n17C > 0)
        {
            nLocal30 = pLocal2->n17C;
        }
        if (nLocal30 > 0 && nLocal30 < DataTablesGetNumOverlays(nLocal1) && !sub_000000014053C910(pArg1, nLocal30))
        {
            sub_000000014053BCA0(pArg1, nLocal30, 2, 0, 0, 0, 0);
        }
        if (nLocal20 && pLocal2->n13E > 0)
        {
            sub_00000001407076B0((UNIT*)pArg1, pLocal2->n13E);
        }
    }
    if (nLocal20 && sub_0000000140336790())
    {
        int nLocal31 = sub_000000014039CF70((UNIT*)pArg1);
        if (nLocal31 != -1)
        {
            void* pLocal32 = sub_000000014051D4C0();
            sub_000000014051F280((Object_14051F280*)pLocal32, nLocal31, 4, nArg2);
        }
    }
    return nLocal20;
}
