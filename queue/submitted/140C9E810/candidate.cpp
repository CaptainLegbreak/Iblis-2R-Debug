// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DynamicPathStrc;
struct Object_1409E9F30;
struct UNIT;

int sub_00000001409E9F30(Object_1409E9F30*);   // 0x00000001409E9F30
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
unsigned char sub_0000000140BE7C70(UNIT*);   // 0x0000000140BE7C70
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140C18000(void*);   // 0x0000000140C18000
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C9E810
bool sub_0000000140C9E810(void* pArg1)
{
    unsigned char nLocal1 = 1;
    int nLocal2 = UnitGetType((UNIT*)pArg1);
    switch (nLocal2)
    {
    case 0:
    {
        nLocal1 = sub_0000000140BE7C70((UNIT*)pArg1);
        break;
    }
    case 1:
    {
        nLocal1 = (unsigned char)sub_0000000140C18000(pArg1);
    }
    }
    return sub_00000001409E9F30((Object_1409E9F30*)sub_00000001409F41F0((UNIT*)pArg1)) && nLocal1;
}
