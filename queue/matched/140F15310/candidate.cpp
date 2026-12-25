// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F15310;
struct Object_140F15310_1;
struct Object_140F15310_2;
struct UNIT;
struct Object_140F15310_2
{
    unsigned char n00;                      // 0x00
};
struct Object_140F15310_1
{
    char _unk0x00[0x18];
    UNIT* p18;                              // 0x18
};
struct Object_140F15310
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1C7];
    unsigned char n1E8;                     // 0x1E8
};

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int sub_0000000140DA0860(void*, int);   // 0x0000000140DA0860
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140F15310
int sub_0000000140F15310(Object_140F15310* pArg1, Object_140F15310_1* pArg2)
{
    Object_140F15310* pLocal1 = pArg1;
    sub_0000000140DA0860(&pLocal1->n1E8, UnitGetIdEx(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q1.cpp", 408));
    Object_140F15310_2* pLocal2 = (Object_140F15310_2*)(&pLocal1->n20);
    return sub_0000000140DA0860(&pLocal2->n00, UnitGetIdEx(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q1.cpp", 410));
}
