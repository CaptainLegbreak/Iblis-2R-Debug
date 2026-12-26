// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DrlgActStrc;
struct D2DynamicPathStrc;
struct Object_14090BC00;
struct Object_140A65690;
struct ROOM;
struct UNIT;
struct Object_14049CF60;
struct Object_14049CF60
{
    char _unk0x00[0xB9];
    unsigned char nB9;                  // 0xB9
    char _unk0xBA[0x1A];
    unsigned short nD4;                 // 0xD4
    unsigned short nD6;                 // 0xD6
};

extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98
int sub_0000000140367E00();   // 0x0000000140367E00
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
int sub_000000014041DF40(int);   // 0x000000014041DF40
void sub_00000001404A2C60(void*, void*, unsigned int, int);   // 0x00000001404A2C60
int sub_00000001405F34F0(void*, int, int);   // 0x00000001405F34F0
void* sub_000000014090BC00(Object_14090BC00*, int, int);   // 0x000000014090BC00
void sub_00000001409D1500(int*, int*);   // 0x00000001409D1500
int PATH_ComputeSquaredDistance(int, int, int, int);   // 0x00000001409EA270
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int UNITS_GetClientCoordX(UNIT const*);   // 0x00000001409F6E70
int UNITS_GetClientCoordY(UNIT const*);   // 0x00000001409F6F10
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140A65690(Object_140A65690*, void*, void*, int, int);   // 0x0000000140A65690
// iblis: differs the caller passes a whole int
// iblis: differs the caller passes 4 bytes
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530

// 0x000000014049CF60
void sub_000000014049CF60(void* pArg1, unsigned short nArg2, unsigned short nArg3, int nArg4, int nArg5, int nArg6)
{
    int nLocal1 = UnitGetType((UNIT*)pArg1);
#line 124 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp"
    D2_ASSERT_TEXT((!nLocal1 || nLocal1 == 1), "unitType == UNIT_PLAYER || unitType == UNIT_MONSTER");
    if (nLocal1 && nLocal1 != 1)
    {
        return;
    }
    if (!nArg2 || !nArg3)
    {
        return;
    }
    if (UnitIsDead((UNIT*)pArg1))
    {
        return;
    }
    Object_14049CF60* pLocal2 = (Object_14049CF60*)pArg1;
    pLocal2->nD4 = nArg2;
    pLocal2->nD6 = nArg3;
    pLocal2->nB9 = 1;
    if (pArg1 == sub_000000014039CEC0(sub_0000000140367E00()))
    {
        return;
    }
    void* pLocal3 = UnitGetRoom((UNIT*)pArg1);
    int nLocal4 = 0;
    int nLocal5 = UnitGetGameX((UNIT*)pArg1);
    int nLocal6 = UnitGetGameY((UNIT*)pArg1);
    int nLocal7;
    switch (nArg4)
    {
    case 1:
    {
        nLocal7 = 10;
        break;
    }
    case 2:
    {
        nLocal7 = 0;
        break;
    }
    case 0:
    default:
    {
        nLocal7 = 15;
        if (nLocal1 == 1)
        {
            switch (UnitGetMode((UNIT const*)pArg1))
            {
            case 3:
            case 4:
            case 5:
            {
                nLocal7 = 5;
                break;
            }
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
            {
                nLocal7 = 7;
            }
            }
        }
    }
    }
    if (sub_000000014041DF40(nArg2 - nLocal5) > nLocal7)
    {
        nLocal4 = 1;
    }
    if (sub_000000014041DF40(nArg3 - nLocal6) > nLocal7)
    {
        nLocal4 = 1;
    }
    if (nLocal4 && !nArg4 && nArg5 > 0)
    {
        int nLocal8 = PATH_ComputeSquaredDistance(nLocal5, nLocal6, nArg2, nArg3);
        if (nLocal8 < 100 && PATH_ComputeSquaredDistance(nLocal5, nLocal6, nArg5, nArg6) < nLocal8)
        {
            nLocal4 = 0;
        }
    }
    if (!nLocal4)
    {
        int nLocal9 = UNITS_GetClientCoordX((UNIT const*)pArg1);
        int nLocal10 = UNITS_GetClientCoordY((UNIT const*)pArg1);
        int nLocal11 = nArg2;
        int nLocal12 = nArg3;
        sub_00000001409D1500(&nLocal11, &nLocal12);
        if (nArg2 != nLocal5 && nArg3 != nLocal6 && !sub_00000001405F34F0(pArg1, nLocal9, nLocal10) && !sub_00000001405F34F0(pArg1, nLocal11, nLocal12))
        {
            nLocal4 = 1;
        }
    }
    if (nLocal4)
    {
        void* pLocal13 = COLLISION_GetRoomBySubTileCoordinates((ROOM*)pLocal3, nArg2, nArg3);
        if (!pLocal13)
        {
            pLocal13 = sub_000000014090BC00((Object_14090BC00*)gpGlobal_007A0634, nArg2, nArg3);
            if (!pLocal13)
            {
                return;
            }
        }
        if (!nLocal1)
        {
            sub_00000001404A2C60(pArg1, pLocal13, nArg2, nArg3);
            return;
        }
        void* pLocal14 = sub_00000001409F41F0((UNIT*)pArg1);
        sub_0000000140A65690((Object_140A65690*)pLocal14, pArg1, pLocal13, (unsigned short)nArg2, nArg3);
    }
}
