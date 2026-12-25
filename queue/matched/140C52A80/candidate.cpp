// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140C52A80;
struct Object_140C52A80_1;
struct Object_140C52A80
{
    char _unk0x00[0x5C];
    int a5C[1];
};
struct Object_140C52A80_1
{
    Object_140C52A80* p00;              // 0x00
    void* p08;                          // 0x08
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_0000000140AF1D20(void*, int);   // 0x0000000140AF1D20
void sub_0000000140AF23A0(void*, int);   // 0x0000000140AF23A0

// 0x0000000140C52A80
void sub_0000000140C52A80(Object_140C52A80_1* pArg1, void* pArg2)
{
    unsigned char nLocal1 = pArg1->p00->a5C[0] ? true : false;
    if (nLocal1 && pArg1->p08)
    {
        sub_0000000140AF1D20(pArg2, UnitGetType((UNIT*)pArg1->p08));
        sub_0000000140AF23A0(pArg2, UnitGetIdEx((UNIT*)pArg1->p08, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1CAE));
    }
}
