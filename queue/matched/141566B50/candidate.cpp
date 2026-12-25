// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000140D85B10(D2AssertSite*, const char*, ...);   // 0x0000000140D85B10
// BC_VERIFY with a message, used as a condition.
struct VerifySiteMessage
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
#define BC_VERIFIED_MESSAGE(expr, text, message) \
    ((expr) || ([](...) -> bool { \
        static VerifySiteMessage site = { __FILE__, __LINE__, #message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return sub_0000000140D85B10((D2AssertSite*)&site, message); }() && (__debugbreak(), 0)))

struct Object_141566B50;
struct Object_141566B50_1;
struct Object_141566B50_2;
struct Object_141566B50_3;
struct sub_000000014033A950_Object;
struct Object_141566B50_3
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
    virtual bool Slot70(void*, bool);
};
struct Object_141566B50_2
{
    void* _unk0x00[4];
};
struct Object_141566B50_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};
struct Object_141566B50
{
    void* _unk0x00[2];
};

extern char g_0000000145F961B8[];   // 0x0000000145F961B8
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool sub_00000001406D0AB0(void*, void*);   // 0x00000001406D0AB0
void* GetSoundEngine(void*);   // 0x000000014155D350
void sub_0000000141560B90(void*);   // 0x0000000141560B90
void* sub_00000001415610E0(void*);   // 0x00000001415610E0
void* sub_000000014156B730(void*);   // 0x000000014156B730
bool sub_00000001415769D0(void*);   // 0x00000001415769D0

// 0x0000000141566B50
bool D2SoundSamplePause(void* pArg1)
{
    Object_141566B50 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145F961B8, 1);
#line 830 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2SoundSmp.cpp"
    if (!BC_VERIFIED_MESSAGE(sub_00000001406D0AB0(pArg1, nullptr), "hSample != nullptr", "Invalid sound sample!"))
    {
        bool bLocal2 = false;
        sub_000000014033AAB0(&tLocal1);
        return bLocal2;
    }
    Object_141566B50_1* pLocal3 = (Object_141566B50_1*)sub_000000014156B730(pArg1);
    void* pLocal4;
    sub_0000000140339D20(&pLocal4, &pLocal3->n08);
    if (sub_00000001415769D0(&pLocal3->n10))
    {
        Object_141566B50_2 tLocal5;
        Object_141566B50_3* pLocal6 = (Object_141566B50_3*)sub_00000001415610E0(GetSoundEngine(&tLocal5));
        bool bLocal7 = pLocal6->Slot70(&pLocal3->n10, true);
        sub_0000000141560B90(&tLocal5);
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal4));
        sub_000000014033AAB0(&tLocal1);
        return bLocal7;
    }
    bool bLocal8 = true;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal4));
    sub_000000014033AAB0(&tLocal1);
    return bLocal8;
}
