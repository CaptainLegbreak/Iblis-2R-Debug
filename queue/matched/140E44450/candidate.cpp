// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"

struct D2DynamicPathStrc;
struct D2GameStrc;
struct D2SkillStrc;
struct Game;
struct Object_1409E9450;
struct Object_1409E9480;
struct ROOM;
struct UNIT;
struct Unit;
struct D2SkillStrc
{
    char _unk0x00[0x24];
    int nParam1;                            // 0x24
    int n28;                                // 0x28
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;                 // 0x106
    char _unk0x107[0x69];
    int nFrame;                        // 0x170
};

int sub_00000001409A27E0(void*, int, int);   // 0x00000001409A27E0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
void SKILLS_SetFlags(D2SkillStrc*, int);   // 0x00000001409D5F20
int SKILLS_GetFlags(D2SkillStrc*);   // 0x00000001409D5F80
void PATH_SetFootprintCollisionMask(D2DynamicPathStrc*, int);   // 0x00000001409E92C0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E9450(Object_1409E9450*, int);   // 0x00000001409E9450
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E9480(Object_1409E9480*, int);   // 0x00000001409E9480
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E9F90(UNIT*);   // 0x00000001409E9F90
int sub_00000001409EAE00();   // 0x00000001409EAE00
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int UNITS_GetFrameCount(UNIT const*);   // 0x00000001409F5E30
void UNITS_SetFrameCount(UNIT*, int);   // 0x00000001409F5E80
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_00000001409F9160(void*, int);   // 0x00000001409F9160
// iblis: differs the types here are placeholders, and the code is the same
void COLLISION_ResetMaskWithPattern(ROOM*, int, int, int, int);   // 0x0000000140A36170
// iblis: differs the types here are placeholders, and the code is the same
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
void sub_0000000140C9C6A0(D2GameStrc*, UNIT*, int);   // 0x0000000140C9C6A0
void SUNIT_EndStun(UNIT*, int);   // 0x0000000140C9DDD0
void sub_0000000140DEECE0(UNIT*, unsigned int);   // 0x0000000140DEECE0
int sub_0000000140E44280(void*, UNIT*, D2SkillStrc*, int, int);   // 0x0000000140E44280

// 0x0000000140E44450
int sub_0000000140E44450(D2GameStrc* pArg1, UNIT* pArg2, D2SkillStrc* pArg3)
{
    D2DynamicPathStrc* hPath = sub_00000001409F41F0(pArg2);
#line 2037 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
    D2_ASSERT(hPath);
    if (!hPath)
        return 0;
    ROOM* hRoom = UnitGetRoom(pArg2);
#line 2043 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
    D2_ASSERT(hRoom);
    if (!hRoom)
        return 0;
    D2SkillStrc* pSkill = pArg3;
#line 2049 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
    D2_ASSERT(pSkill);
    int nLocal1 = pSkill->nParam1;
    int nLocal2 = pSkill->n28;
    int nLocal3 = UnitGetType(pArg2) == 1 ? 1 : 0;
    short nLocal4;
    if (nLocal3 != 0)
    {
        int nLocal5 = sub_00000001403A8EA0(pArg2);
        unsigned char nLocal6 = pArg1->gameVersion;
        nLocal4 = sub_00000001403A8E10(nLocal6, (int)nLocal5);
    }
    else
        nLocal4 = -1;
    short nLocal7 = nLocal4;
    unsigned char nLocal8 = SKILLS_GetFlags(pArg3) & 2 ? true : false;
    if (nLocal8)
    {
        if (nLocal3 != 0)
        {
            COLLISION_ResetMaskWithPattern(hRoom, nLocal1, nLocal2, sub_00000001409E9F90(pArg2), 256);
            PATH_SetFootprintCollisionMask(hPath, 256);
            sub_00000001409E9450((Object_1409E9450*)hPath, 0x3C01);
            sub_00000001409E9480((Object_1409E9480*)hPath, 2);
            if (nLocal7 == 78)
                sub_0000000140E44280(pArg1, pArg2, pArg3, nLocal1, nLocal2);
            else
            {
                SKILLS_SetFlags(pArg3, 512);
                UNITS_SetFrameCount(pArg2, UNITS_GetFrameCount((UNIT const*)pArg2) - 1);
            }
        }
        else
        {
            COLLISION_ResetMaskWithPattern(hRoom, nLocal1, nLocal2, sub_00000001409E9F90(pArg2), 128);
            PATH_SetFootprintCollisionMask(hPath, 128);
            sub_00000001409E9450((Object_1409E9450*)hPath, 0x1C09);
            sub_00000001409E9480((Object_1409E9480*)hPath, sub_00000001409EAE00());
            SKILLS_SetFlags(pArg3, 512);
            EVENT_DeleteEvent(pArg1, pArg2, 1, 0);
            EVENT_SetEvent((Game*)pArg1, (Unit*)pArg2, 1, pArg1->nFrame + 1, 0, 0, 0);
        }
        SUNIT_EndStun(pArg2, 0);
        sub_0000000140DEECE0(pArg2, sub_00000001409D54B0(pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp", 0x82A));
        return 1;
    }
    else
    {
        if (nLocal3 != 0)
        {
            int nLocal9 = 0;
            if (nLocal7 == 78)
                nLocal9 = 8;
            else if (nLocal7 == 540)
            {
                if ((unsigned int)sub_00000001409A27E0(pArg2, nLocal1, nLocal2) < 2)
                    nLocal9 = 12;
                else
                    nLocal9 = 10;
            }
            sub_00000001409F9160(pArg2, nLocal9);
            UNITS_SetFrameCount(pArg2, UNITS_GetFrameCount((UNIT const*)pArg2) + 1);
        }
        else
            sub_0000000140C9C6A0(pArg1, pArg2, 10);
        return 0;
    }
}
