// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DynamicPathStrc;
struct Object_1409E8EF0;
struct UNIT;

void sub_00000001409E8EF0(Object_1409E8EF0*, unsigned int, unsigned int);   // 0x00000001409E8EF0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0

// 0x00000001409F5730
void sub_00000001409F5730(void* pArg1, unsigned int nArg2, unsigned int nArg3)
{
    void* pLocal1 = sub_00000001409F41F0((UNIT*)pArg1);
    sub_00000001409E8EF0((Object_1409E8EF0*)pLocal1, nArg2, nArg3);
}
