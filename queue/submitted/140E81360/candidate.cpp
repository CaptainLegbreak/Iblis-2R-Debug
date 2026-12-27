// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_140E81360)(void*);
struct D2GameStrc;
struct Object_140E81360;
struct Object_140E81360_1;
struct ROOM;
struct UNIT;
struct Object_140E81360_1
{
    D2GameStrc* p00;                    // 0x00
    UNIT* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    int n20;                                // 0x20
    int _unk0x24;
};
struct Object_140E81360
{
    char _unk0x00[0x15E];
    unsigned char n15E;                     // 0x15E
};

extern Fn_140E81360 g_00000001499E4630[];   // 0x00000001499E4630
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_00000001409FF8A0(void*);   // 0x00000001409FF8A0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140D99D20(D2GameStrc*, void*);   // 0x0000000140D99D20
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E81360
int sub_0000000140E81360(D2GameStrc* pArg1, void* pArg2, UNIT* pArg3)
{
    Object_140E81360* pLocal1 = (Object_140E81360*)sub_00000001409FF8A0(pArg3);
    if ((unsigned long long)(unsigned int)pLocal1->n15E >= 75)
        return 1;
    Fn_140E81360 pLocal2 = g_00000001499E4630[(unsigned long long)(unsigned int)pLocal1->n15E];
    if (!pLocal2)
        return 1;
    Object_140E81360_1 tLocal3;
    tLocal3.p00 = pArg1;
    tLocal3.p08 = pArg3;
    tLocal3.p10 = pArg2;
    tLocal3.p18 = sub_0000000140D99D20(pArg1, UnitGetRoom(pArg3));
    tLocal3.n20 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 0xB03);
    if (!pLocal2(&tLocal3))
        return 1;
    return 0;
}
