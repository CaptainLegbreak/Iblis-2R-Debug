// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2DynamicPathStrc;
struct Object_1409E91D0_1;
struct Object_1409E91D0_2;
struct Object_140C9ED20;
struct UNIT;

void PATH_SetPathTarget(void*, void*);   // 0x00000001409E9160
void PATH_GetTargetTypeAndGUID(void*, Object_1409E91D0_1*, Object_1409E91D0_2*);   // 0x00000001409E91D0
void* PATH_GetTargetUnit(D2DynamicPathStrc*);   // 0x00000001409E9240
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2DynamicPathStrc* UnitGetPath(UNIT*);   // 0x00000001409F41F0
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80

// 0x0000000140C9B0C0
void SUNIT_ValidateTargetUnit(Object_140C9ED20* ptGame, UNIT* hUnit)
{
#line 1655 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(hUnit);
#line 1656 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(ptGame);
    D2DynamicPathStrc* hPath = UnitGetPath(hUnit);
#line 1659 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(hPath);
    if (!PATH_GetTargetUnit((D2DynamicPathStrc*)hPath))
        return;
    int nLocal1;
    int nLocal2;
    PATH_GetTargetTypeAndGUID(hPath, (Object_1409E91D0_1*)(&nLocal1), (Object_1409E91D0_2*)(&nLocal2));
    UNIT* pLocal3 = (UNIT*)SUNIT_GetServerUnit(ptGame, nLocal1, nLocal2);
    if ((void*)pLocal3 != (void*)PATH_GetTargetUnit((D2DynamicPathStrc*)hPath))
        PATH_SetPathTarget(hPath, nullptr);
    if (!pLocal3)
        return;
    if (UnitGetType(pLocal3) == 4)
    {
        unsigned int nLocal4 = UnitGetMode((UNIT const*)pLocal3);
        if (nLocal4 == 2 || nLocal4 == 1)
            PATH_SetPathTarget(hPath, nullptr);
    }
}
