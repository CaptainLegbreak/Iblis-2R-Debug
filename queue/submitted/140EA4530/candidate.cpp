// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140EA4530;
struct Object_140EA4530_1;
struct Object_140EA4530_2;
struct Object_140EA4530_2
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_140EA4530_1
{
    unsigned char n00;                      // 0x00
};
struct Object_140EA4530
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

int UnitGetIdEx(void*, void*, int);   // 0x00000001409F3D30
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140DA0860(void*, int);   // 0x0000000140DA0860
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140EA4530
int sub_0000000140EA4530(Object_140EA4530* pArg1, Object_140EA4530_2* pArg2)
{
    Object_140EA4530* pLocal1 = pArg1;
    Object_140EA4530_1* pLocal2 = (Object_140EA4530_1*)(&pLocal1->n20);
    return sub_0000000140DA0860(&pLocal2->n00, UnitGetIdEx(pArg2->p18, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q0.cpp", 107));
}
