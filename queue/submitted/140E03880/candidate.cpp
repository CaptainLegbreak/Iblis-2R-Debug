// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2HoverTextStrc;
struct Object_1409F3E10;
struct D2GameStrc;
struct Object_140E03880_1;
struct UNIT;
struct Object_140E03880_1
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
    void* p38;                              // 0x38
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct UNIT
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};

int sub_000000014041E790(unsigned char, int, int);   // 0x000000014041E790
void sub_00000001404AD310(void*, void*);   // 0x00000001404AD310
void* UnitGetMonsterData(void*);   // 0x0000000140618EF0
// iblis: differs the types here are placeholders, and the code is the same
D2HoverTextStrc* UNITS_GetHoverText(UNIT*);   // 0x00000001409F3BB0
int UnitGetClassEx(Object_1409F3E10*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
void sub_0000000140B19370(void*);   // 0x0000000140B19370
void sub_0000000140C180A0(void*, void*);   // 0x0000000140C180A0
void sub_0000000140C22C80(void*, void*);   // 0x0000000140C22C80
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C94DF0(void*, void*);   // 0x0000000140C94DF0
void sub_0000000140C9CED0(void*, UNIT*);   // 0x0000000140C9CED0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140CC4310(void*, void*);   // 0x0000000140CC4310
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E03880
void sub_0000000140E03880(D2GameStrc* pArg1, UNIT* pArg2)
{
    sub_0000000140C22C80(pArg1, pArg2);
    int nLocal1 = UnitGetClassEx((Object_1409F3E10*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\Monster.cpp", 557);
    unsigned char nLocal2 = pArg1->gameVersion;
    if (!sub_000000014041E790(nLocal2, nLocal1, 9))
    {
        sub_0000000140C9CED0(pArg1, pArg2);
        void* pLocal3 = &pArg2->n90;
        sub_00000001404AD310(pLocal3, nullptr);
    }
    D2HoverTextStrc* pLocal4 = UNITS_GetHoverText(pArg2);
    if (pLocal4)
        sub_0000000140B19370(pLocal4);
    Object_140E03880_1* pLocal5 = (Object_140E03880_1*)UnitGetMonsterData(pArg2);
    if (pLocal5)
    {
        sub_0000000140CC4310(pArg1, pLocal5->p30);
        sub_0000000140C180A0(pArg1, pLocal5->p38);
    }
    sub_0000000140C94DF0(pArg1, pArg2);
}
