// Starting point from Iblis-Resurrected, ReleaseAssert 0x1404919C0 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140C9A960  Source/D2Game/Unit/SUnit.cpp
// Based on Iblis-Codex SUNIT_InitializeAnimation (Source/D2Game/UNIT/SUnit.cpp): starts the unit's animation: a player
// or monster in its sequence mode with a sequence record starts the sequence; otherwise the sequence is cleared and
// either the path updates the rate or the animation data is set from the unit's type, class and mode. D2R clears the
// action frame through UNITS_ClearActionFrame and reads the unit through the accessors.
#include "D2Assert.h"

struct D2AnimSeqTxt;
struct D2DynamicPathStrc;

struct D2AnimDataRecordStrc
{
    char _unk0x00[0x8];
    int dwFrames;                                    // +0x08
};

struct D2UnitStrc
{
    int dwUnitType;                                  // +0x00
    char _unk0x04[0x8];
    int dwAnimMode;                                  // +0x0C
    char _unk0x10[0x30];
    D2AnimSeqTxt* pAnimSeq;                          // +0x40
    char _unk0x48[0x14];
    int nSeqCurrentFramePrecise;                     // +0x5C
    int nUnk60;                                      // +0x60
    int dwFrameCountPrecise;                         // +0x64
};

void UNITS_ClearActionFrame(D2UnitStrc* pUnit);   // 0x00000001409F5C70
const D2AnimSeqTxt* DATATBLS_GetMonSeqTxtRecordFromUnit(const D2UnitStrc* pUnit); // 0x0000000140B18B40
void UNITS_InitializeSequence(D2UnitStrc* pUnit);   // 0x00000001409F9040
void sub_0000000140350B40(D2UnitStrc* pUnit, const char* szFile, int nLine);
D2DynamicPathStrc* sub_00000001409F41F0(D2UnitStrc* pUnit);   // 0x00000001409F41F0
unsigned int UNITS_GetUnitMode(const D2UnitStrc* pUnit);   // 0x00000001409F3EF0
int UNITS_GetUnitClassId(D2UnitStrc* pUnit, const char* szFile, int nLine); // 0x00000001409F3E10
int UNITS_GetUnitType(D2UnitStrc* pUnit);   // 0x00000001409F3CD0
void sub_000000014034D790(D2UnitStrc* pUnit, int nUnitType, int nClassId, int nMode);
D2AnimDataRecordStrc* UNITS_GetAnimData(const D2UnitStrc* pUnit);   // 0x00000001409F6000

// 0x0000000140C9A960
void SUNIT_InitializeAnimation(D2UnitStrc* ptUnit)
{
#line 1268 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(ptUnit);

    UNITS_ClearActionFrame(ptUnit);

    if ((ptUnit->dwUnitType == 0 ? ptUnit->dwAnimMode == 18 : ptUnit->dwUnitType == 1 && ptUnit->dwAnimMode == 14) && DATATBLS_GetMonSeqTxtRecordFromUnit(ptUnit))
    {
        UNITS_InitializeSequence(ptUnit);
        sub_0000000140350B40(ptUnit, __FILE__, __LINE__);
        return;
    }

    ptUnit->pAnimSeq = nullptr;
    ptUnit->nSeqCurrentFramePrecise = 0;
    ptUnit->nUnk60 = 0;
    if (sub_00000001409F41F0(ptUnit))
    {
        sub_0000000140350B40(ptUnit, __FILE__, __LINE__);
    }
    else
    {
        const int nMode = UNITS_GetUnitMode(ptUnit);
        const int nClassId = UNITS_GetUnitClassId(ptUnit, __FILE__, __LINE__);
        const int nUnitType = UNITS_GetUnitType(ptUnit);
        sub_000000014034D790(ptUnit, nUnitType, nClassId, nMode);
    }

    ptUnit->dwFrameCountPrecise = UNITS_GetAnimData(ptUnit)->dwFrames << 8;
}
