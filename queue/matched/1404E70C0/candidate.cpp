// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14090B9F0;
struct Object_14090BA80;
struct ROOM;
struct Object_1404E70C0;
struct Object_1404E70C0_1;
struct Object_1404E70C0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x10];
};
struct Object_1404E70C0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x18];
};

int sub_00000001404E7380(bool, void*, void*);   // 0x00000001404E7380
void* UnitGetCenterRoom();   // 0x000000014039E720
void sub_00000001403A6290(void*);   // 0x00000001403A6290
void* sub_000000014090B9F0(Object_14090B9F0*, void*);   // 0x000000014090B9F0
void DUNGEON_GetAdjacentRoomsListFromRoom(Object_14090BA80*, void**, int*);   // 0x000000014090BA80
int RoomGetLevelID(void*);   // 0x000000014090C630
void* sub_00000001409A2E60(unsigned char, ROOM*, int, int, int(*)(bool,void*,void*), void*, int, int);   // 0x00000001409A2E60
unsigned char sub_00000001409A5C40(unsigned char, int);   // 0x00000001409A5C40
unsigned short COLLISION_CheckMask(ROOM*, int, int, int);   // 0x0000000140A35560
void* sub_0000000140BC4F70(unsigned char, int, int);   // 0x0000000140BC4F70

// 0x00000001404E70C0
void sub_00000001404E70C0(unsigned char nArg1)
{
    void* pLocal1 = UnitGetCenterRoom();
    if (!pLocal1)
    {
        return;
    }
    void* pLocal2;
    int nLocal3;
    DUNGEON_GetAdjacentRoomsListFromRoom((Object_14090BA80*)pLocal1, &pLocal2, &nLocal3);
    unsigned int nLocal4 = 0;
    for (; nLocal4 < (unsigned int)nLocal3; ++nLocal4)
    {
        pLocal1 = (void*)((long long*)pLocal2)[nLocal4];
        Object_1404E70C0 tLocal5;
        sub_000000014090B9F0((Object_14090B9F0*)pLocal1, &tLocal5);
        int nLocal6 = RoomGetLevelID(pLocal1);
        unsigned char nLocal7 = sub_00000001409A5C40(nArg1, nLocal6);
        void* pLocal8 = sub_0000000140BC4F70(nLocal7, tLocal5.n00, tLocal5.n04);
        if (pLocal8)
        {
            Object_1404E70C0_1 tLocal9;
            sub_000000014090B9F0((Object_14090B9F0*)pLocal8, &tLocal9);
#line 484 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\Debug.cpp"
            D2_ASSERT_TEXT(tLocal9.n00 == tLocal5.n00, "tCoordsServer.nBackCornerGameX == tCoords.nBackCornerGameX");
#line 485 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\Debug.cpp"
            D2_ASSERT_TEXT(tLocal9.n04 == tLocal5.n04, "tCoordsServer.nBackCornerGameY == tCoords.nBackCornerGameY");
            int nLocal10 = tLocal5.n04;
            for (; nLocal10 < tLocal5.n04 + tLocal5.n0C; ++nLocal10)
            {
                int nLocal11 = tLocal5.n00;
                for (; nLocal11 < tLocal5.n00 + tLocal5.n08; ++nLocal11)
                {
                    unsigned short nLocal12 = COLLISION_CheckMask((ROOM*)pLocal8, nLocal11, nLocal10, 0xFFFF);
                    unsigned short nLocal13 = COLLISION_CheckMask((ROOM*)pLocal1, nLocal11, nLocal10, 0xFFFF);
                    if (nLocal12 != nLocal13)
                    {
                        void* pLocal14 = sub_00000001409A2E60(nArg1, (ROOM*)pLocal1, nLocal11, nLocal10, sub_00000001404E7380, 0, 1, 448);
                        if (false)
                        {
                            sub_00000001403A6290(&pLocal14);
                        }
#line 497 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\Debug.cpp"
                        D2_ASSERT_TEXT(!pLocal14, "!hUnitClient");
                    }
                }
            }
        }
    }
}
