// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2GameStrc;
struct UNIT;

void PATH_SetPathTarget(void*, void*);   // 0x00000001409E9160
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void sub_00000001409F7A00(UNIT*, void*);   // 0x00000001409F7A00
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350

// 0x0000000140E03780
void sub_0000000140E03780(void* pArg1, void* pArg2, void* pArg3)
{
    if (pArg3 == SUNIT_GetTargetUnit((D2GameStrc*)pArg1, (UNIT*)pArg2))
    {
        sub_00000001409F7A00((UNIT*)pArg2, 0);
        PATH_SetPathTarget(sub_00000001409F41F0((UNIT*)pArg2), 0);
    }
}
