// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DynamicPathStrc;
struct UNIT;

void* sub_00000001409E9240(D2DynamicPathStrc*);   // 0x00000001409E9240
// iblis: differs the types here are placeholders, and the code is the same
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void SUNIT_ValidateTargetUnit(void*, void*);   // 0x0000000140C9B0C0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C9B350
UNIT* SUNIT_GetTargetUnit(void* pArg1, void* pArg2)
{
    SUNIT_ValidateTargetUnit(pArg1, pArg2);
    void* pLocal1 = sub_00000001409F41F0((UNIT*)pArg2);
    void* pLocal2 = sub_00000001409E9240((D2DynamicPathStrc*)pLocal1);
    if (pLocal2 == pArg2)
    {
        return 0;
    }
    return (UNIT*)pLocal2;
}
