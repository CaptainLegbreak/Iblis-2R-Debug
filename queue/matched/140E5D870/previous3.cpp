// A monster's charge step by step: starts to run, strikes when it reaches its place, or gives up.
struct D2DynamicPathStrc;
struct D2SkillsTxt;
struct Object_1409E97E0;
struct Object_140C9ED20;
struct ROOM;
struct UNIT;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2SkillStrc
{
    D2SkillsTxt* pSkillsTxt;                // 0x00
    char _unk0x08[0x1C];
    int nParam1;                            // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
};

D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
int UnitGetActionFrame(UNIT* hUnit);   // 0x00000001409F5CC0
// iblis: differs its result is stored here without the conversion from a byte
void UnitClearActionFrame(UNIT*);   // 0x00000001409F5C70
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void Drain(D2GameStrc*, UNIT*, UNIT*, int, bool);   // 0x0000000140C1E780
// iblis: differs the types here are placeholders, and the code is the same
int SKILLS_GetFlags(D2SkillStrc*);   // 0x00000001409D5F80
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void SKILLS_SetFlags(D2SkillStrc*, int);   // 0x00000001409D5F20
void SUNIT_EndStun(UNIT*, int);   // 0x0000000140C9DDD0
void COLLISION_ResetMaskWithPattern(ROOM*, int, int, int, int);   // 0x0000000140A36170
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_00000001409E9F90(UNIT*);   // 0x00000001409E9F90
void PATH_SetFootprintCollisionMask(D2DynamicPathStrc*, int);   // 0x00000001409E92C0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E9450(D2DynamicPathStrc*, int);   // 0x00000001409E9450
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E9480(D2DynamicPathStrc*, int);   // 0x00000001409E9480
// iblis: differs the types here are placeholders, and the code is the same
short sub_00000001403A8E10(unsigned char, unsigned int);   // 0x00000001403A8E10
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001403A8EA0(UNIT*);   // 0x00000001403A8EA0
void sub_00000001409F9160(void*, int);   // 0x00000001409F9160
// iblis: differs the types here are placeholders, and the code is the same
void UNITS_SetFrameCount(UNIT*, int);   // 0x00000001409F5E80
int UNITS_GetFrameCount(const UNIT*);   // 0x00000001409F5E30
void sub_0000000140A658C0(void*);   // 0x0000000140A658C0
// iblis: differs the types here are placeholders, and the code is the same
void PATH_SetNewDistance(void*, unsigned char);   // 0x00000001409E9710
void sub_00000001409E9DD0(D2DynamicPathStrc*, bool);   // 0x00000001409E9DD0
void PATH_SetPathTarget(void*, void*);   // 0x00000001409E9160
void sub_00000001409E8EF0(void*, unsigned int, unsigned int);   // 0x00000001409E8EF0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E97E0(Object_1409E97E0*, unsigned char);   // 0x00000001409E97E0
int PATH_CalculatePath(void*, void*, int, int);   // 0x00000001409E7B60
void sub_00000001409E85E0(D2DynamicPathStrc*, int, void*, int);   // 0x00000001409E85E0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140BF7F70(UNIT* hUnit);   // 0x0000000140BF7F70

// 0x0000000140E5D870
int sub_0000000140E5D870(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    D2SkillStrc* hSkill = UNITS_GetUsedSkill(hUnit);
    if (!hSkill)
        return 0;
    D2DynamicPathStrc* hPath = sub_00000001409F41F0(hUnit);
    if (!hPath)
        return 0;
    EVENT_DeleteEvent(ptGame, hUnit, 1, 0);
    D2SkillStrc* ptSkill = hSkill;
    int nEvent = UnitGetActionFrame(hUnit);
    if (nEvent == 2)
    {
        UnitClearActionFrame(hUnit);
        UNIT* hTarget = (UNIT*)SUNIT_GetServerUnit((Object_140C9ED20*)ptGame, ptSkill->n2C, ptSkill->n30);
        if (hTarget)
            Drain(ptGame, hUnit, hTarget, 0, true);
        return 1;
    }
    int nFlags = SKILLS_GetFlags(hSkill);
    int nX = ptSkill->nParam1;
    int nY = ptSkill->n28;
    if (nFlags & 0x100)
    {
        if (UnitGetGameX(hUnit) == nX && UnitGetGameY(hUnit) == nY)
        {
            SKILLS_SetFlags(hSkill, 0);
            SUNIT_EndStun(hUnit, 0);
            COLLISION_ResetMaskWithPattern(UnitGetRoom(hUnit), nX, nY, sub_00000001409E9F90(hUnit), 256);
            PATH_SetFootprintCollisionMask(hPath, 256);
            sub_00000001409E9450((D2DynamicPathStrc*)hPath, 0x3C01);
            sub_00000001409E9480((D2DynamicPathStrc*)hPath, 101);
            if (sub_00000001403A8E10(ptGame->gameVersion, sub_00000001403A8EA0(hUnit)) == 78)
            {
                UNIT* hTarget = (UNIT*)SUNIT_GetServerUnit((Object_140C9ED20*)ptGame, ptSkill->n2C, ptSkill->n30);
                if (hTarget)
                {
                    SKILLS_SetFlags(hSkill, 1);
                    sub_00000001409F9160(hUnit, 12);
                    UNITS_SetFrameCount(hUnit, UNITS_GetFrameCount(hUnit) + 1);
                    sub_0000000140A658C0(hPath);
                    PATH_SetNewDistance(hPath, 5);
                    sub_00000001409E9DD0(hPath, true);
                    PATH_SetPathTarget(hPath, 0);
                    nX = nX + (nX - UnitGetGameX(hTarget)) * 2;
                    nY = nY + (nY - UnitGetGameY(hTarget)) * 2;
                    sub_00000001409E8EF0(hPath, nX, nY);
                    sub_00000001409E9480((D2DynamicPathStrc*)hPath, 8);
                    sub_00000001409E97E0((Object_1409E97E0*)hPath, 5);
                    PATH_CalculatePath(hPath, hUnit, 0, 1);
                }
                return 1;
            }
        }
        else
        {
            int nFrame = 0;
            if (sub_00000001403A8E10(ptGame->gameVersion, sub_00000001403A8EA0(hUnit)) == 78)
                nFrame = 8;
            sub_00000001409F9160(hUnit, nFrame);
            UNITS_SetFrameCount(hUnit, UNITS_GetFrameCount(hUnit) + 1);
        }
        return 1;
    }
    if (nFlags & 0x80)
    {
        SKILLS_SetFlags(hSkill, 0x101);
        sub_00000001409E9450((D2DynamicPathStrc*)hPath, 0);
        PATH_SetFootprintCollisionMask(hPath, 0);
        sub_00000001409E8EF0(hPath, nX, nY);
        sub_00000001409E9480((D2DynamicPathStrc*)hPath, 9);
#line 649 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
        sub_00000001409E85E0((D2DynamicPathStrc*)hPath, sub_0000000140BF7F70(hUnit), (void*)__FILE__, __LINE__);
        PATH_CalculatePath(hPath, hUnit, 0, 1);
        return 1;
    }
    SKILLS_SetFlags(hSkill, 0);
    return 1;
}
