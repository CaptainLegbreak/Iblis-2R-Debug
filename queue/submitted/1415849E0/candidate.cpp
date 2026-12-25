// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000141584660(D2AssertSite*, const char*, ...);   // 0x0000000141584660
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_0000000141584660(&site, message); }() && (__debugbreak(), 0))))

typedef bool (*Fn_1415849E0)(void*, void*, bool);
struct Object_1415849E0;
struct Object_1415849E0_1;
struct Object_1415849E0_10;
struct Object_1415849E0_11;
struct Object_1415849E0_2;
struct Object_1415849E0_3;
struct Object_1415849E0_4;
struct Object_1415849E0_5;
struct Object_1415849E0_6;
struct Object_1415849E0_7;
struct Object_1415849E0_8;
struct Object_1415849E0_9;
struct Object_1415849E0_11
{
    void* _unk0x00[2];
};
struct Object_1415849E0_10
{
    char _unk0x00[0x18];
    Fn_1415849E0 p18;                       // 0x18
};
struct Object_1415849E0_9
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot70();
    virtual void Slot71();
    virtual void Slot72();
    virtual void Slot73();
    virtual void Slot74();
    virtual void Slot75();
    virtual void Slot76();
    virtual void Slot77();
    virtual void Slot78();
    virtual void Slot79();
    virtual void Slot80();
    virtual void Slot81();
    virtual void Slot82();
    virtual void Slot83();
    virtual void Slot84();
    virtual void Slot85();
    virtual void Slot86();
    virtual void Slot87();
    virtual void Slot88();
    virtual void Slot89();
    virtual void Slot90();
    virtual void Slot91();
    virtual void Slot92();
    virtual void Slot93();
    virtual void Slot94();
    virtual void Slot95();
    virtual void Slot96();
    virtual void Slot97();
    virtual void Slot98();
    virtual void Slot99();
    virtual void Slot100();
    virtual void Slot101();
    virtual void Slot102();
    virtual void Slot103();
    virtual void Slot104();
    virtual void Slot105();
    virtual void Slot106();
    virtual void Slot107();
    virtual void Slot108();
    virtual void Slot109();
    virtual void Slot110();
    virtual void Slot111();
    virtual void Slot112();
    virtual void Slot113();
    virtual void* Slot114();
};
struct Object_1415849E0_8
{
    char _unk0x00[0x218];
    unsigned char n218;                     // 0x218
};
struct Object_1415849E0_7
{
    char _unk0x00[0x1E0];
    unsigned char n1E0;                     // 0x1E0
};
struct Object_1415849E0_6
{
    char _unk0x00[0x1A8];
    unsigned char n1A8;                     // 0x1A8
};
struct Object_1415849E0_5
{
    char _unk0x00[0x170];
    unsigned char n170;                     // 0x170
};
struct Object_1415849E0_4
{
    char _unk0x00[0x138];
    unsigned char n138;                     // 0x138
};
struct Object_1415849E0_3
{
    char _unk0x00[0x100];
    unsigned char n100;                     // 0x100
};
struct Object_1415849E0_2
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};
struct Object_1415849E0_1
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};
struct Object_1415849E0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    float f0C;                              // 0x0C
    float f10;                              // 0x10
    int n14;                                // 0x14
    float f18;                              // 0x18
    int n1C;                                // 0x1C
    float f20;                              // 0x20
};

void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
void* sub_00000001415610E0(void*);   // 0x00000001415610E0
void* sub_0000000141583FC0(void*, void*, void*);   // 0x0000000141583FC0
bool sub_00000001415841C0(void*, void*);   // 0x00000001415841C0
void sub_0000000141588FB0(void*);   // 0x0000000141588FB0
void* sub_0000000141589940(void*);   // 0x0000000141589940
bool sub_000000014158B960(void*, int);   // 0x000000014158B960
bool sub_000000014158BA10(void*, float);   // 0x000000014158BA10
bool sub_0000000144030F10(void*, int);   // 0x0000000144030F10

// 0x00000001415849E0
void sub_00000001415849E0(void* pArg1, Object_1415849E0* pArg2, void* pArg3, void* pArg4)
{
    if (sub_00000001415841C0(pArg3, nullptr))
    {
        sub_0000000141588FB0(pArg3);
        return;
    }
    int nLocal1 = pArg2->n00;
    sub_0000000144030F10(pArg3, nLocal1);
    void* pLocal2 = &((Object_1415849E0_1*)sub_0000000141589940(pArg3))->n58;
    int nLocal3 = pArg2->n04;
    sub_000000014158B960(pLocal2, nLocal3);
    void* pLocal4 = &((Object_1415849E0_2*)sub_0000000141589940(pArg3))->n90;
    int nLocal5 = pArg2->n08;
    sub_000000014158B960(pLocal4, nLocal5);
    void* pLocal6 = &((Object_1415849E0_3*)sub_0000000141589940(pArg3))->n100;
    float fLocal7 = pArg2->f0C;
    sub_000000014158BA10(pLocal6, fLocal7);
    void* pLocal8 = &((Object_1415849E0_4*)sub_0000000141589940(pArg3))->n138;
    float fLocal9 = pArg2->f10;
    sub_000000014158BA10(pLocal8, fLocal9);
    void* pLocal10 = &((Object_1415849E0_5*)sub_0000000141589940(pArg3))->n170;
    int nLocal11 = pArg2->n14;
    sub_000000014158B960(pLocal10, nLocal11);
    void* pLocal12 = &((Object_1415849E0_6*)sub_0000000141589940(pArg3))->n1A8;
    float fLocal13 = pArg2->f18;
    sub_000000014158BA10(pLocal12, fLocal13);
    void* pLocal14 = &((Object_1415849E0_7*)sub_0000000141589940(pArg3))->n1E0;
    int nLocal15 = pArg2->n1C;
    sub_000000014158B960(pLocal14, nLocal15);
    void* pLocal16 = &((Object_1415849E0_8*)sub_0000000141589940(pArg3))->n218;
    float fLocal17 = pArg2->f20;
    sub_000000014158BA10(pLocal16, fLocal17);
    Object_1415849E0_9* pLocal18 = (Object_1415849E0_9*)sub_00000001415610E0(pArg4);
    Object_1415849E0_10** pLocal19 = (Object_1415849E0_10**)pLocal18->Slot114();
    Fn_1415849E0 pLocal20 = (*pLocal19)->p18;
    Object_1415849E0_11 tLocal21;
    Object_1415849E0_11* pLocal22 = &tLocal21;
    void* pLocal23 = sub_0000000141583FC0(pLocal22, pArg3, nullptr);
    bool success = pLocal20(pLocal19, pLocal23, true);
    if (0)
        sub_0000000140BBFFF0(&success);
#line 601 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2SoundDSP.cpp"
    D2_ASSERT_MESSAGE(success, "Could not activate EAX effects.");
    sub_0000000141588FB0(pArg3);
}
