// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140C9ED20;
struct ROOM;
struct UNIT;
struct Object_140F3B910_2;
struct Object_140F3B910_3;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char tState;               // 0x20
};
struct Object_140F3B910_2
{
    int n00;                            // 0x00
};
struct Object_140F3B910_3
{
    unsigned int n00;                   // 0x00
};

void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM*, ROOM***, int*);   // 0x000000014090BA80
// iblis: differs the types here are placeholders, and the code is the same
int RoomGetLevelID(ROOM*);   // 0x000000014090C630
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
// iblis: differs the types here are placeholders, and the code is the same
bool DrlgGetActNum(unsigned char, int);   // 0x00000001409A5C40
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140F3B910
int ACT3Q5_UnitIterate_UpdateQuestStateAfterMonsterKill(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    void* pLocal2 = UnitGetRoom((UNIT*)pArg2);
    if (pLocal2 && !sub_00000001409A5180(pLocal1, 21, 0) && !sub_00000001409A5180(pLocal1, 21, 4))
    {
        int nLocal3 = RoomGetLevelID((ROOM*)pLocal2);
        unsigned char nLocal4 = pArg1->gameVersion;
        if (DrlgGetActNum(nLocal4, nLocal3) == 2)
        {
            D2QuestDataStrc* pLocal5 = (D2QuestDataStrc*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 19);
            Object_140F3B910_2* pLocal6 = (Object_140F3B910_2*)(&pLocal5->tState);
            void* pLocal7 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 1, pLocal6->n00);
            if (pLocal7)
            {
                void* pLocal8 = UnitGetRoom((UNIT*)pLocal7);
                if (pLocal8)
                {
                    int nLocal9 = 0;
                    if (pLocal2 == pLocal8)
                    {
                        nLocal9 = 1;
                    }
                    else
                    {
                        void* hPlayerRoom = UnitGetRoom((UNIT*)pArg2);
#line 206 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q5.cpp"
                        D2_ASSERT_TEXT(hPlayerRoom, "hPlayerRoom");
                        void* pLocal11;
                        Object_140F3B910_3 tLocal12;
                        DUNGEON_GetAdjacentRoomsListFromRoom((ROOM*)hPlayerRoom, (ROOM***)(&pLocal11), (int*)(&tLocal12));
                        unsigned int nLocal13 = 0;
                        for (; nLocal13 < tLocal12.n00; ++nLocal13)
                        {
                            if ((void*)((long long*)pLocal11)[nLocal13] == pLocal8)
                            {
                                nLocal9 = 1;
                                break;
                            }
                        }
                    }
                    if (nLocal9)
                    {
                        if (sub_00000001409A5180(pLocal1, 18, 0))
                        {
                            sub_00000001409A5220(pLocal1, 21, 0);
                        }
                        else
                        {
                            sub_00000001409A5220(pLocal1, 21, 4);
                        }
                        sub_00000001409A5220(pLocal1, 21, 13);
                    }
                }
            }
        }
    }
    return 0;
}
