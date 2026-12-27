// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DynamicPathStrc;
struct UNIT;

void sub_000000014049AD40(UNIT*);   // 0x000000014049AD40
void* sub_00000001409E9240(D2DynamicPathStrc*);   // 0x00000001409E9240
// iblis: differs the types here are placeholders, and the code is the same
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014039EF70
UNIT* UnitGetEnemy(void* pArg1)
{
    sub_000000014049AD40((UNIT*)pArg1);
    void* pLocal1 = sub_00000001409F41F0((UNIT*)pArg1);
    pLocal1 || (_wassert(L"hPath", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xC14), 0);
    return (UNIT*)sub_00000001409E9240((D2DynamicPathStrc*)pLocal1);
}
