// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DynamicPathStrc;
struct UNIT;

int GFXUTIL_TestMotionFlags(void*);   // 0x00000001405F23A0
int sub_00000001409E86B0(D2DynamicPathStrc*);   // 0x00000001409E86B0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int sub_00000001409F4400(void*);   // 0x00000001409F4400
// iblis: differs the result is used here

// 0x000000014061C280
bool sub_000000014061C280(void* pArg1)
{
    return !sub_00000001409F4400(pArg1) && GFXUTIL_TestMotionFlags(pArg1) && sub_00000001409E86B0(sub_00000001409F41F0((UNIT*)pArg1));
}
