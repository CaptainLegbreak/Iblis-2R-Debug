// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    OBJECT_MODE_NEUTRAL = 0,
};
enum class Byte : unsigned char {};
struct Object_140E86B40;
struct D2GameStrc;
struct Object_140E86B40_2;
struct Object_140E8E260;
struct UNIT;
struct Object_140E86B40_2
{
    void* _unk0x00[2];
};
struct D2GameStrc
{
    char _unk0x00[0x104];
    unsigned char bDifficultyLevel;     // 0x104
    char _unk0x105[0x1];
    unsigned char gameVersion;          // 0x106
};
struct Object_140E86B40
{
    D2GameStrc* p00;                    // 0x00
    UNIT* hObject;                          // 0x08
    char _unk0x10[0x8];
    void* p18;                              // 0x18
};

unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void UnitSetTickCount(UNIT*, unsigned int);   // 0x00000001409F5480
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140A3ED60(void*, int);   // 0x0000000140A3ED60
int sub_0000000140A3ED90(void*, int);   // 0x0000000140A3ED90
void* sub_0000000140C07240(void*, void*, int, void*, void*, int, int);   // 0x0000000140C07240
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E8DA50(void*);   // 0x0000000140E8DA50
int sub_0000000140E8DA60(void*);   // 0x0000000140E8DA60
void* sub_0000000140E8DC20(void*, void*);   // 0x0000000140E8DC20
void sub_0000000140E8E260(Object_140E8E260**, unsigned int*, int);   // 0x0000000140E8E260

// 0x0000000140E86B40
int sub_0000000140E86B40(Object_140E86B40* pObjectParam)
{
    if (UnitGetMode((UNIT const*)pObjectParam->hObject))
        return 0;
    UNITS_ChangeAnimMode(pObjectParam->hObject, 2);
    unsigned char nLocal1 = Byte(pObjectParam->p00->gameVersion) == Byte(3) ? true : false;
    unsigned char nLocal2 = pObjectParam->p00->bDifficultyLevel > 0 ? true : false;
    if (nLocal1 && nLocal2 && !sub_0000000140A3ED60(pObjectParam->p18, 10))
    {
        Object_140E86B40_2 tLocal3;
        sub_0000000140E8DC20(&tLocal3, &pObjectParam);
        if (pObjectParam->p00->bDifficultyLevel == 1)
            sub_0000000140E8E260((Object_140E8E260**)(&tLocal3), (unsigned int*)" 1aw 2aw 3aw 4aw 5aw 6aw 7aw 8aw 9aw aaw", sub_0000000140E8DA60((void*)" 1aw 2aw 3aw 4aw 5aw 6aw 7aw 8aw 9aw aaw"));
        else if (pObjectParam->p00->bDifficultyLevel == 2)
            sub_0000000140E8E260((Object_140E8E260**)(&tLocal3), (unsigned int*)" baw caw daw eaw faw", sub_0000000140E8DA50((void*)" baw caw daw eaw faw"));
        else
            return 1;
    }
    else if ((unsigned int)sub_0000000140A3ED60(pObjectParam->p18, 20) > 12)
    {
        if (sub_0000000140A3ED90(pObjectParam->p18, 2))
            UnitSetTickCount(pObjectParam->hObject, 0x206B6269);
        else
            UnitSetTickCount(pObjectParam->hObject, 0x206B6274);
    }
    else if (sub_0000000140A3ED90(pObjectParam->p18, 2))
        UnitSetTickCount(pObjectParam->hObject, 0x20637369);
    else
        UnitSetTickCount(pObjectParam->hObject, 0x20637374);
    void* pLocal4;
    sub_0000000140C07240(pObjectParam->p00, pObjectParam->hObject, 2, &pLocal4, nullptr, -1, 0);
#line 2671 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2_ASSERT(UnitGetMode(pObjectParam->hObject) != OBJECT_MODE_NEUTRAL);
    return 1;
}
