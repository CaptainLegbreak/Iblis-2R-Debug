// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140C52320;
struct Object_140C52320
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    void* p10;                          // 0x10
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_0000000140AF0BC0(UNIT*, UNIT*);   // 0x0000000140AF0BC0
void sub_0000000140AF1D20(void*, int);   // 0x0000000140AF1D20
void sub_0000000140AF23A0(void*, int);   // 0x0000000140AF23A0
void MISSILE_SetHomeType(UNIT*, UNIT*);   // 0x0000000140AF2860

// 0x0000000140C52320
void sub_0000000140C52320(Object_140C52320* pArg1, void* pArg2)
{
    sub_0000000140AF0BC0((UNIT*)pArg2, (UNIT*)pArg1->p00);
    if (pArg1->n08)
    {
        MISSILE_SetHomeType((UNIT*)pArg2, (UNIT*)pArg1->p10);
        sub_0000000140AF1D20(pArg2, UnitGetType((UNIT*)pArg1->p10));
        sub_0000000140AF23A0(pArg2, UnitGetIdEx((UNIT*)pArg1->p10, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1CF5));
    }
}
