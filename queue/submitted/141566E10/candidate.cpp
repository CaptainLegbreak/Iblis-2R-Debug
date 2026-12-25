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

struct Object_14101ABE0;
struct Object_141560470;
struct Object_141566E10;
struct Object_141566E10_1;
struct Object_141566E10_1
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
    virtual bool Slot54(void*);
};
struct Object_141566E10
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x53];
    bool b64;                               // 0x64
};
struct Object_14101ABE0
{
    void* _unk0x00[2];
};
struct Object_141560470
{
    char _unk0x00[0x28];
};

extern unsigned char g_0000000145F93CD5;   // 0x0000000145F93CD5
void sub_00000001403AAEF0(void*);   // 0x00000001403AAEF0
bool sub_00000001406D0AB0(void*, void*);   // 0x00000001406D0AB0
void* sub_000000014101ABE0(Object_14101ABE0*, void*, unsigned char);   // 0x000000014101ABE0
void* TryGetSoundEngine(Object_141560470*);   // 0x000000014155D3C0
void* sub_00000001415610E0(void*);   // 0x00000001415610E0
void* sub_000000014156B730(void*);   // 0x000000014156B730
bool sub_000000014156ED60(void*, void*);   // 0x000000014156ED60
void sub_0000000141575A90(void*);   // 0x0000000141575A90
bool sub_000000014157E3D0(void*);   // 0x000000014157E3D0
bool sub_000000014157FCA0(void*);   // 0x000000014157FCA0
void* sub_000000014157FE90(void*);   // 0x000000014157FE90

// 0x0000000141566E10
bool sub_0000000141566E10(void* pArg1)
{
#line 900 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2SoundSmp.cpp"
    if (!BC_VERIFIED_MESSAGE(sub_00000001406D0AB0(pArg1, nullptr), "hSample != nullptr", "Invalid sound sample!"))
        return false;
    Object_141566E10* pLocal1 = (Object_141566E10*)sub_000000014156B730(pArg1);
    Object_14101ABE0 tLocal2;
    sub_000000014101ABE0(&tLocal2, &pLocal1->n00, g_0000000145F93CD5);
    if (!sub_000000014157FCA0(&tLocal2))
    {
        bool bLocal3 = true;
        sub_00000001403AAEF0(&tLocal2);
        return bLocal3;
    }
    Object_14101ABE0 tLocal4;
    sub_000000014101ABE0(&tLocal4, &pLocal1->n08, g_0000000145F93CD5);
    if (!sub_000000014157FCA0(&tLocal4))
    {
        bool bLocal5 = true;
        sub_00000001403AAEF0(&tLocal4);
        sub_00000001403AAEF0(&tLocal2);
        return bLocal5;
    }
    if (sub_000000014156ED60(&pLocal1->n10, nullptr))
    {
        bool bLocal6 = pLocal1->b64;
        sub_00000001403AAEF0(&tLocal4);
        sub_00000001403AAEF0(&tLocal2);
        return bLocal6;
    }
    Object_141560470 tLocal7;
    TryGetSoundEngine(&tLocal7);
    if (!sub_000000014157E3D0(&tLocal7))
    {
        bool bLocal8 = true;
        sub_0000000141575A90(&tLocal7);
        sub_00000001403AAEF0(&tLocal4);
        sub_00000001403AAEF0(&tLocal2);
        return bLocal8;
    }
    Object_141566E10_1* pLocal9 = (Object_141566E10_1*)sub_00000001415610E0(sub_000000014157FE90(&tLocal7));
    bool bLocal10 = pLocal9->Slot54(&pLocal1->n10);
    sub_0000000141575A90(&tLocal7);
    sub_00000001403AAEF0(&tLocal4);
    sub_00000001403AAEF0(&tLocal2);
    return bLocal10;
}
