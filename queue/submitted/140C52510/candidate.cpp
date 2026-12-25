// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C52510;
struct UNIT;
struct Object_140C52510
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    UNIT* p10;                              // 0x10
    int* p18;                               // 0x18
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_0000000140AF0BC0(void*, void*);   // 0x0000000140AF0BC0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140AF1D20(void*, int);   // 0x0000000140AF1D20
void sub_0000000140AF23A0(void*, int);   // 0x0000000140AF23A0
void MISSILE_SetHomeType(UNIT*, UNIT*);   // 0x0000000140AF2860

// 0x0000000140C52510
void sub_0000000140C52510(Object_140C52510* pArg1, UNIT* pArg2)
{
    sub_0000000140AF0BC0(pArg2, pArg1->p00);
    if (pArg1->n08)
    {
        MISSILE_SetHomeType(pArg2, pArg1->p10);
        sub_0000000140AF1D20(pArg2, UnitGetType(pArg1->p10));
        sub_0000000140AF23A0(pArg2, UnitGetIdEx(pArg1->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1D30));
    }
    ++*pArg1->p18;
}
