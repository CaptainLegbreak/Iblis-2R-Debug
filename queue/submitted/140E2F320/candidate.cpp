// Raises the twelve segments of a bone prison around the target's place.
struct D2DynamicPathStrc;
struct UNIT;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
extern const int g_0000000145D6B2F8[];   // 0x0000000145D6B2F8
extern const int g_0000000145D6B338[];   // 0x0000000145D6B338

int D2GAME_GetXAndYFromTargetUnit(D2GameStrc*, UNIT*, int*, int*);   // 0x0000000140BF4070
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
UNIT* sub_0000000140E32800(D2GameStrc* ptGame, UNIT* hUnit, int nX, int nY, int nSkillId, int nSkillLevel, int nCastId);   // 0x0000000140E32800
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void sub_0000000140CC45A0(void*, UNIT*, int, int, int, int);   // 0x0000000140CC45A0
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void AIGENERAL_AllocMinionList(void*, void*, void*);   // 0x0000000140CC4750
void sub_00000001409FBB80(void*, void*);   // 0x00000001409FBB80
// iblis: differs the types here are placeholders, and the code is the same
int PATH_GetDirectionBetweenPoints(int, int, int, int);   // 0x0000000140A65140
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void sub_00000001409E8B60(D2DynamicPathStrc*, unsigned char);   // 0x00000001409E8B60
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E2F320
int sub_0000000140E2F320(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    int nX;
    int nY;
    if (!D2GAME_GetXAndYFromTargetUnit(ptGame, hUnit, &nX, &nY))
        return 0;
    UNITS_SetUnitFlag40(hUnit, 1);
    UNIT* hFirst = nullptr;
    for (int i = 0; i < 12; ++i)
    {
        UNIT* hWall = sub_0000000140E32800(ptGame, hUnit, nX + g_0000000145D6B2F8[i], nY + g_0000000145D6B338[i], nSkillId, nSkillLevel, GetUnitCastId(hUnit));
        if (!hWall)
            continue;
        if (!hFirst)
        {
            hFirst = hWall;
#line 2442 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
            sub_0000000140CC45A0(ptGame, hWall, UnitGetIdEx(hUnit, __FILE__, __LINE__), UnitGetType(hUnit), 0, 1);
        }
        else
        {
            sub_0000000140CC45A0(ptGame, hWall, UnitGetIdEx(hFirst, __FILE__, __LINE__), UnitGetType(hFirst), 0, 0);
            AIGENERAL_AllocMinionList(ptGame, hFirst, hWall);
        }
        sub_00000001409FBB80(hWall, hUnit);
        unsigned char nDirection = (unsigned char)PATH_GetDirectionBetweenPoints(UnitGetGameX(hWall), UnitGetGameY(hWall), nX, nY);
        D2DynamicPathStrc* hPath = sub_00000001409F41F0(hWall);
        sub_00000001409E8B60((D2DynamicPathStrc*)hPath, nDirection);
    }
    return 1;
}
