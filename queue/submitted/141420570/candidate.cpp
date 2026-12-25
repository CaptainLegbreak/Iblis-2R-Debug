// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DynamicPathStrc;
struct Object_1409E8AC0;
struct UNIT;

unsigned char sub_00000001409E8AC0(Object_1409E8AC0*);   // 0x00000001409E8AC0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
float sub_00000001409FBF90(void*);   // 0x00000001409FBF90
float sub_00000001409FBFC0(float);   // 0x00000001409FBFC0

// 0x0000000141420570
float sub_0000000141420570(void* pArg1)
{
    int nLocal2 = UnitGetType((UNIT*)pArg1);
    float fLocal1;
    switch (nLocal2)
    {
    case 2:
    case 4:
    case 5:
    {
        fLocal1 = sub_00000001409FBF90(pArg1);
        break;
    }
    default:
    {
        fLocal1 = sub_00000001409FBFC0((float)sub_00000001409E8AC0((Object_1409E8AC0*)sub_00000001409F41F0((UNIT*)pArg1)));
    }
    }
    return fLocal1;
}
