// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001406088E0(D2AssertSite*, const char*, ...);   // 0x00000001406088E0
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_00000001406088E0(&site, message); }() && (__debugbreak(), 0))))

struct Object_140892770;
struct Object_1415B6E90;
struct Object_1415DAAE0;
struct Object_143F58E60;
struct sub_00000001415FBD30_Object;
struct Object_143F58E60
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
    virtual void Slot9(int);
    virtual void Slot10(int);
};
struct Object_140892770
{
    void sub_0000000143F58E60();
    char _unk0x00[0xB94];
    int m_typeCount;                        // 0xB94
    char _unk0xB98[0x28];
    unsigned char nBC0;                     // 0xBC0
    char _unk0xBC1[0x17F];
    unsigned char nD40;                     // 0xD40
    char _unk0xD41[0xF];
    void* pD50;                             // 0xD50
    char _unk0xD58[0x8];
    Object_143F58E60* pD60;                 // 0xD60
};

bool sub_0000000140336790();   // 0x0000000140336790
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
void* sub_0000000140752B00(void*, void*);   // 0x0000000140752B00
void sub_0000000140892770(Object_140892770*, unsigned char);   // 0x0000000140892770
void sub_00000001415B6E90(Object_1415B6E90*, char*, unsigned char);   // 0x00000001415B6E90
void sub_00000001415D9E10(sub_00000001415FBD30_Object*);   // 0x00000001415D9E10
void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0

// 0x0000000143F58E60
void Object_140892770::sub_0000000143F58E60()
{
#line 36 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LevelUpButtonWidget.cpp"
    D2_ASSERT_MESSAGE(m_typeCount > 0, "LevelUpButtonWidget must have a type set");
    if (!sub_00000001403975D0(&this->nBC0))
    {
        Object_1415B6E90* pLocal1 = (Object_1415B6E90*)(&this->nD40);
        sub_00000001415B6E90(pLocal1, (char*)sub_000000014033DC20(&this->nBC0), 0);
    }
    this->pD50 = sub_00000001406994F0(this, (void*)"Label");
    if (sub_0000000140336790())
    {
        sub_0000000140892770(this, 0);
        sub_00000001415DAAE0((Object_1415DAAE0*)this);
    }
    Object_143F58E60* pLocal2 = (Object_143F58E60*)sub_0000000140752B00(this, (void*)"Pulse");
    if (pLocal2)
    {
        this->pD60 = pLocal2;
        this->pD60->Slot9(0);
        this->pD60->Slot10(0);
    }
    sub_00000001415D9E10((sub_00000001415FBD30_Object*)this);
}
