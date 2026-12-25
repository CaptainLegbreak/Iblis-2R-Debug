// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2AnimSeqTxt;
struct D2DynamicPathStrc;
struct Object_140C9A960;
struct UNIT;
struct Object_140C9A960
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct UNIT
{
    int dwUnitType;                         // 0x00
    char _unk0x04[0x8];
    int dwAnimMode;                         // 0x0C
    char _unk0x10[0x30];
    void* p40;                              // 0x40
    char _unk0x48[0x14];
    int nSeqCurrentFramePrecise;            // 0x5C
    int n60;                                // 0x60
    int dwFrameCountPrecise;                // 0x64
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UNITS_GetUnitMode(UNIT const*);   // 0x00000001409F3EF0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void UNITS_ClearActionFrame(UNIT*);   // 0x00000001409F5C70
void* sub_00000001409F6000(void*);   // 0x00000001409F6000
void sub_00000001409F9040(void*);   // 0x00000001409F9040
void UnitUpdateAnimRateAndVel(void*, void*, int);   // 0x00000001409FA190
void sub_00000001409FC770(UNIT*, int, int, int);   // 0x00000001409FC770
D2AnimSeqTxt const* DATATBLS_GetMonSeqTxtRecordFromUnit(UNIT const*);   // 0x0000000140B18B40

// 0x0000000140C9A960
void sub_0000000140C9A960(UNIT* pArg1)
{
    UNIT* ptUnit = pArg1;
#line 1268 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(ptUnit);
    UNITS_ClearActionFrame(pArg1);
    int nLocal1 = 0;
    if (ptUnit->dwUnitType == 0 && ptUnit->dwAnimMode == 18)
        nLocal1 = 1;
    if (ptUnit->dwUnitType == 1 && ptUnit->dwAnimMode == 14)
        nLocal1 = 1;
    if (nLocal1 != 0 && DATATBLS_GetMonSeqTxtRecordFromUnit((UNIT const*)pArg1))
    {
        sub_00000001409F9040(pArg1);
        UnitUpdateAnimRateAndVel(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp", 0x505);
        return;
    }
    ptUnit->p40 = nullptr;
    ptUnit->nSeqCurrentFramePrecise = 0;
    ptUnit->n60 = 0;
    if (sub_00000001409F41F0(pArg1))
        UnitUpdateAnimRateAndVel(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp", 0x50E);
    else
    {
        unsigned int nLocal2 = UNITS_GetUnitMode((UNIT const*)pArg1);
        int nLocal3 = UNITS_GetUnitClassId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp", 0x510);
        int nLocal4 = UnitGetType(pArg1);
        sub_00000001409FC770(pArg1, nLocal4, nLocal3, nLocal2);
    }
    Object_140C9A960* pLocal5 = (Object_140C9A960*)sub_00000001409F6000(pArg1);
    ptUnit->dwFrameCountPrecise = pLocal5->n08 << 8;
}
