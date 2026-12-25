// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F1BC40;
struct Object_140F1BC40_1;
struct Object_140F1BC40_2;
struct UNIT;
struct Object_140F1BC40_2
{
    char _unk0x00[0x8C];
    unsigned char n8C;                      // 0x8C
};
struct Object_140F1BC40_1
{
    char _unk0x00[0x18];
    UNIT* p18;                              // 0x18
};
struct Object_140F1BC40
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int sub_0000000140DA0860(void*, int);   // 0x0000000140DA0860
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140F1B570(void*, int, int);   // 0x0000000140F1B570
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140F1BC40
int sub_0000000140F1BC40(Object_140F1BC40* pArg1, Object_140F1BC40_1* pArg2)
{
    Object_140F1BC40* pLocal1 = pArg1;
    int nLocal2 = UnitGetIdEx(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q5.cpp", 318);
    Object_140F1BC40_2* pLocal3 = (Object_140F1BC40_2*)(&pLocal1->n20);
    sub_0000000140DA0860(&pLocal3->n8C, UnitGetIdEx(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q5.cpp", 320));
    sub_0000000140F1B570(pLocal3, nLocal2, 1);
    return sub_0000000140F1B570(pLocal3, nLocal2, 0);
}
