// Source/D2Client/Settings/SoundSettings.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 17 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "D2UI/UISystem.h"
#include "D2Client/SettingsPrivate.h"

#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001405831B0(&site, message); }() && (__debugbreak(), 0))))

struct Buffer;
struct Empty;
struct Object_140356B90;
struct Object_14041E750;
struct Object_140431790;
struct Object_140431790_in80600;
struct Object_140431790_in80700;
struct Object_1404448D0;
struct Object_14044F180;
struct Object_140580A90;
struct Object_140580A90_1;
struct Object_140580A90_2;
struct Object_140580A90_3;
struct Object_140580A90_4;
struct Object_140580A90_5;
struct Object_140580A90_6;
struct Object_140581BE0;
struct Object_140581FC0;
struct Object_1405820C0;
struct Object_1405821C0;
struct Object_1405826C0;
struct Object_140587CD0;
struct Object_140587CD0_1;
struct Object_140587CD0_2;
struct Object_140587E60;
struct Object_140588440;
struct Object_140588440_1;
struct Object_140588440_2;
struct Object_1405886D0;
struct Object_140588BD0;
struct Object_140588BD0_1;
struct Object_142A47C40;
struct Object_142A47CA0;
struct Object_142A47CA0_in80A90;
struct Owner_141302E10;
struct Setting_0000000140093760;
struct Setting_140580490;
struct Setting_140580700;
struct Static_1404448D0;
struct Static_1404448D0_in80220;
struct Static_1404448D0_in80310;
struct Static_1404448D0_in80600;
struct Tag_140580700;
struct Text_140580490;
struct Text_140580700;


struct Buffer
{
    char _unk0x00[0x28];
};
struct Empty {};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_140431790
{
    Object_140431790(void*);   // 0x0000000140431790
    Object_140431790(const Object_140431790&);
    void* _unk0x00[5];
};
struct Object_140431790_in80600
{
    Object_140431790_in80600(void*);   // 0x0000000140431790
    Object_140431790_in80600(const Object_140431790_in80600&);
    void* _unk0x00[6];
};
struct Object_140431790_in80700
{
    void* _unk0x00[6];
};
struct Object_140580A90
{
    void* _unk0x00[3];
};
struct Object_140580A90_1
{
    void* _unk0x00[3];
};
struct Object_140580A90_2
{
    void* _unk0x00[3];
};
struct Object_140580A90_3
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};
struct Object_140580A90_4
{
    void* _unk0x00[5];
};
struct Object_140580A90_5
{
    void* _unk0x00[3];
};
struct Object_140580A90_6
{
    void* _unk0x00[4];
};
struct Object_140581BE0
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};
struct Object_140581FC0
{
    Object_140581FC0(unsigned char);   // 0x0000000140581FC0
    Object_140581FC0(const Object_140581FC0&);
    void* _unk0x00[5];
};
struct Object_1405820C0
{
    Object_1405820C0(Empty);   // 0x00000001405820C0
    Object_1405820C0(const Object_1405820C0&);
    void* _unk0x00[5];
};
struct Object_1405821C0
{
    Object_1405821C0(unsigned char);   // 0x00000001405821C0
    Object_1405821C0(const Object_1405821C0&);
    void* _unk0x00[5];
};
struct Object_1405826C0
{
    Object_1405826C0(unsigned char);   // 0x00000001405826C0
    Object_1405826C0(const Object_1405826C0&);
    void* _unk0x00[5];
};
struct Object_140587CD0
{
    char _unk0x00[0x18];
};
struct Object_140587CD0_1
{
    char _unk0x00[0x18];
};
struct Object_140587CD0_2
{
    char _unk0x00[0x28];
    Owner_141302E10* p28;                   // 0x28
};
struct Object_140587E60
{
    char _unk0x00[0x38];
};
struct Object_140588440
{
    void* _unk0x00[2];
};
struct Object_140588440_1
{
    char _unk0x00;
};
struct Object_140588440_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1405886D0
{
    char _unk0x00[0x38];
};
struct Object_140588BD0
{
    void* _unk0x00[3];
};
struct Object_140588BD0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_142A47C40
{
    void sub_0000000142A47C40(int);   // 0x0000000142A47C40
    void* _unk0x00[1];
};
struct Object_142A47CA0
{
    void sub_0000000142A47CA0(int, int);   // 0x0000000142A47CA0
    void* _unk0x00[1];
};
struct Object_142A47CA0_in80A90
{
    void sub_0000000142A47CA0(int, int);   // 0x0000000142A47CA0
};
struct Owner_141302E10
{
    void Remove(unsigned long long);   // 0x000000014058A410
};
struct Setting_140580490
{
    Setting_140580490(const char* szName, Text_140580490 tText);   // 0x00000001404448D0
    ~Setting_140580490();                   // 0x00000001404462C0
    void* _unk0x00[53];
};
struct Setting_140580700
{
    Setting_140580700(const char* szName, Text_140580700 tText);   // 0x00000001404448D0
    ~Setting_140580700();                   // 0x00000001404462C0
    void SetStep(int n);                    // 0x0000000142A47C40
    void SetRange(int nMin, int nMax);      // 0x0000000142A47CA0
    void* _unk0x00[53];
};
struct Static_1404448D0
{
    Static_1404448D0(void*, Object_140581FC0);   // 0x00000001404448D0
    // iblis: differs an object is passed by value
    ~Static_1404448D0();   // 0x00000001404462C0
    void* _unk0x00[1];
};
struct Static_1404448D0_in80220
{
    Static_1404448D0_in80220(void*, Object_1405821C0);   // 0x00000001404448D0
    // iblis: differs an object is passed by value
    ~Static_1404448D0_in80220();   // 0x00000001404462C0
    void* _unk0x00[1];
};
struct Static_1404448D0_in80310
{
    Static_1404448D0_in80310(void*, Object_1405826C0);   // 0x00000001404448D0
    // iblis: differs an object is passed by value
    ~Static_1404448D0_in80310();   // 0x00000001404462C0
    void* _unk0x00[1];
};
struct Static_1404448D0_in80600
{
    Static_1404448D0_in80600(void*, Object_1405820C0);   // 0x00000001404448D0
    // iblis: differs an object is passed by value
    ~Static_1404448D0_in80600();   // 0x00000001404462C0
    void* _unk0x00[1];
};
struct Tag_140580700
{
    unsigned char n00;
};
struct Text_140580490
{
    Text_140580490(unsigned char nValue);     // 0x0000000140581EC0
    Text_140580490(const Text_140580490& tOther);
    void* _unk0x00[5];
};
struct Text_140580700
{
    Text_140580700(Tag_140580700 tTag);     // 0x0000000140581DC0
    Text_140580700(const Text_140580700& tOther);
    void* _unk0x00[5];
};

extern unsigned char g_0000000149DCD139;   // 0x0000000149DCD139
extern unsigned char g_0000000149DCD674;   // 0x0000000149DCD674
extern unsigned char g_0000000149DCD835;   // 0x0000000149DCD835
extern unsigned char g_0000000149DCDBE4;   // 0x0000000149DCDBE4
extern char g_0000000145C37A10[];   // 0x0000000145C37A10
extern unsigned char g_0000000149DCD834;   // 0x0000000149DCD834
extern char g_0000000145C37BB0[];   // 0x0000000145C37BB0



void sub_0000000140587CD0(void* pArg1, int nArg2);
void sub_0000000140587E60(void* pArg1, int nArg2);
int sub_0000000140588000(void* pArg1, int nArg2);
void sub_0000000140588130(void* pArg1, int nArg2);
void sub_00000001405882F0(void* pArg1, int nArg2);
void sub_0000000140588440(void* pArg1, int nArg2);
void sub_00000001405886D0(void* pArg1, int nArg2);
void sub_0000000140588BD0(void* pArg1, int nArg2);


// 0x000000014057FF70
void* sub_000000014057FF70()
{
    static Static_1404448D0 s_t149DCD140((void*)"Master Volume", Object_140581FC0(g_0000000149DCD139));
    ((Object_142A47C40*)(&s_t149DCD140))->sub_0000000142A47C40(0x64);
    ((Object_142A47CA0*)(&s_t149DCD140))->sub_0000000142A47CA0(0, 0x64);
    ((void(*)(Object_14044F180*, Object_140431790))sub_000000014044F180)((Object_14044F180*)(&s_t149DCD140), Object_140431790((void*)sub_00000001406C3410));
    return &s_t149DCD140;
}

// 0x0000000140580220
void* sub_0000000140580220()
{
    static Static_1404448D0_in80220 s_t149DCD680((void*)"NPC Speech", Object_1405821C0(g_0000000149DCD674));
    ((Object_142A47C40*)(&s_t149DCD680))->sub_0000000142A47C40(2);
    ((Object_142A47CA0*)(&s_t149DCD680))->sub_0000000142A47CA0(0, 2);
    ((void(*)(Object_14044F180*, Object_140431790))sub_000000014044F180)((Object_14044F180*)(&s_t149DCD680), Object_140431790((void*)sub_00000001406C3410));
    return &s_t149DCD680;
}

// 0x0000000140580310
void* sub_0000000140580310()
{
    static Static_1404448D0_in80310 s_t149DCD840((void*)"Language", Object_1405826C0(g_0000000149DCD835));
    ((Object_142A47C40*)(&s_t149DCD840))->sub_0000000142A47C40(sub_0000000140F4C2D0());
    ((Object_142A47CA0*)(&s_t149DCD840))->sub_0000000142A47CA0(0, 12);
    return &s_t149DCD840;
}

// 0x0000000140580490
Setting_140580490& sub_0000000140580490()
{
    static Setting_140580490 s_tSetting("Advanced Audio Preset", g_0000000149DCDBE4);
    return s_tSetting;
}

// 0x0000000140580600
Setting_0000000140093760* sub_0000000140580600()
{
    static Static_1404448D0_in80600 s_t149DCE4B0((void*)"TTS Speed", Object_1405820C0(Empty{}));
    ((Object_142A47C40*)(&s_t149DCE4B0))->sub_0000000142A47C40(50);
    ((Object_142A47CA0*)(&s_t149DCE4B0))->sub_0000000142A47CA0(0, 100);
    ((void(*)(Object_14044F180*, Object_140431790_in80600))sub_000000014044F180)((Object_14044F180*)(&s_t149DCE4B0), Object_140431790_in80600((void*)sub_00000001406C3410));
    return (Setting_0000000140093760*)(&s_t149DCE4B0);
}

// 0x0000000140580700
Setting_140580700& sub_0000000140580700()
{
    static Setting_140580700 s_tSetting("TTS Volume", Tag_140580700{ 0 });
    s_tSetting.SetStep(0x64);
    s_tSetting.SetRange(0, 0x64);
    Object_140431790_in80700 tLocal;
    Object_140431790_in80700* pLocal = &tLocal;
    sub_000000014044F180(&s_tSetting, sub_0000000140431790(pLocal, (void*)&sub_00000001406C3410));
    return s_tSetting;
}

// 0x0000000140580A90
void* sub_0000000140580A90(void* pArg1, void* pArg2)
{
#line 286 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Settings\\SoundSettings.cpp"
    D2_ASSERT_TEXT_MESSAGE(!sub_000000014058B000(pArg2), "!channels.empty()", "Advanced Sound Setting should control at least 1 audio channel");
    Object_140580A90 tLocal1;
    sub_0000000140586B20(&tLocal1, pArg2);
    void* pLocal2 = sub_000000014057FEF0();
    Object_140580A90_1 tLocal3;
    sub_000000014058B100(pLocal2, &tLocal3, pArg1);
    Object_140580A90_2 tLocal4;
    if (sub_0000000140587B20(&tLocal3, sub_000000014058B040(pLocal2, &tLocal4)))
    {
        void* pLocal5 = ((Object_140580A90_3*)sub_0000000140587B80(&tLocal3))->p28;
        sub_00000001405874B0(&tLocal1);
        return pLocal5;
    }
    else
    {
        int nLocal6 = sub_00000001419C5810() ? sub_000000014041E750((Object_14041E750*)((void*(*)())sub_0000000140580490)()) : 0;
        Buffer tLocal7;
        void* pLocal8 = sub_000000014376F6D0(&tLocal7, nLocal6);
        Buffer tLocal9;
        void* pLocal10 = sub_0000000140583050(sub_0000000140583090(&tLocal9, (void*)"Audio ", pArg1), (void*)" Preset ");
        Buffer tLocal11;
        sub_0000000140335390(&tLocal11, sub_0000000140583010(pLocal10, pLocal8));
        FreeBuffer(tLocal9);
        FreeBuffer(tLocal7);
        void* pLocal12 = sub_00000001437D54F0(360);
        Object_142A47CA0_in80A90* pLocal13;
        if (pLocal12)
        {
            Object_140580A90_4 tLocal14;
            Object_140580A90_4* pLocal15 = &tLocal14;
            Object_140580A90_5 tLocal16;
            Object_140580A90_5* pLocal17 = &tLocal16;
            void* pLocal18 = sub_00000001405827D0(pLocal15, sub_0000000140586AD0(pLocal17, &tLocal1));
            void* pLocal19 = sub_000000014033DC20(&tLocal11);
            pLocal13 = (Object_142A47CA0_in80A90*)sub_00000001404448D0(pLocal12, pLocal19, pLocal18);
        }
        else
            pLocal13 = nullptr;
        Object_142A47CA0_in80A90* pLocal20 = pLocal13;
        pLocal20->sub_0000000142A47CA0(0, 100);
        sub_0000000142A47C40(pLocal20, 100);
        Object_140580A90_6 tLocal21;
        sub_00000001405864C0(pLocal2, &tLocal21, pArg1, &pLocal20);
        Object_142A47CA0_in80A90* pLocal22 = pLocal20;
        FreeBuffer(tLocal11);
        sub_00000001405874B0(&tLocal1);
        return pLocal22;
    }
    return sub_00000001405874B0(&tLocal1);
}

// 0x0000000140581BE0
void* sub_0000000140581BE0(Object_140581BE0* pArg1, void* pArg2, void* pArg3)
{
    Object_140581BE0* pLocal1 = pArg1;
    D2Value1414FAA90Strc(pLocal1, sub_00000001403BE2C0(pArg2));
    pArg1->p28 = *(void**)sub_00000001405867F0(pArg3);
    return pArg1;
}

// 0x0000000140583090
void* sub_0000000140583090(void* pArg1, void* pArg2, void* pArg3)
{
    Buffer tLocal1;
    int nLocal2;
    void* pLocal3 = sub_00000001403353E0(&tLocal1, (void const*)pArg2, (unsigned long long)sub_0000000140335370(&nLocal2));
    D2Value1414FAA90Strc(pArg1, sub_00000001403C2910(pLocal3, pArg3));
    FreeBuffer(tLocal1);
    return pArg1;
}

// 0x0000000140587CD0
void sub_0000000140587CD0(void* pArg1, int nArg2)
{
    void* pLocal1 = sub_000000014057FEF0();
    Object_140587CD0 tLocal2;
    sub_000000014058ADD0(pLocal1, &tLocal2);
    Object_140587CD0_1 tLocal3;
    sub_000000014058B040(pLocal1, &tLocal3);
    for (; sub_0000000140587B20(&tLocal2, &tLocal3); sub_0000000140587BD0(&tLocal2))
    {
        Object_140587CD0_2* pLocal4 = (Object_140587CD0_2*)sub_0000000140587BB0(&tLocal2);
        Owner_141302E10* pLocal5 = pLocal4->p28;
        void* pLocal6 = sub_000000014044E550(pLocal5);
        Buffer tLocal7;
        void* pLocal8 = sub_000000014376F6D0(&tLocal7, nArg2);
        Buffer tLocal9;
        void* pLocal10 = ((void*(*)(void*, void*, void*, void*))sub_000000014039A230)(pLocal6, &tLocal9, nullptr, (char*)sub_0000000140363840(pLocal6) - 1);
        pLocal5->Remove((unsigned long long)sub_0000000140583010(pLocal10, pLocal8));
        FreeBuffer(tLocal9);
        FreeBuffer(tLocal7);
        sub_000000014044E6C0(pLocal5);
    }
}

// 0x0000000140587E60
void sub_0000000140587E60(void* pArg1, int nArg2)
{
    float fLocal1 = 1.0f;
    float fLocal2 = 0.0f;
    float fLocal3 = (float)nArg2 / 1e+02f;
    float fLocal4 = *(float*)sub_0000000140539080(&fLocal3, &fLocal2, &fLocal1);
    Object_140587E60 tLocal5;
    unsigned char nLocal6;
    sub_00000001403D3C30(&tLocal5, (void*)"master", sub_0000000140335370(&nLocal6));
    sub_00000001415801C0(&tLocal5, fLocal4);
    sub_00000001403D4E00(&tLocal5);
}

// 0x0000000140588000
int sub_0000000140588000(void* pArg1, int nArg2)
{
    if (!UISystem::GetRenderingToHD() && nArg2 > 6 && nArg2 != 9)
        return 0;
    else
        return nArg2;
}

// 0x0000000140588130
void sub_0000000140588130(void* pArg1, int nArg2)
{
    sub_00000001407220C0(nArg2 != 1 ? 1 : 0);
}

// 0x00000001405882F0
void sub_00000001405882F0(void* pArg1, int nArg2)
{
    sub_00000001406C5270(sub_0000000140421910(), 1);
}

// 0x0000000140588440
void sub_0000000140588440(void* pArg1, int nArg2)
{
    Object_140588440 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145C37A10, 1);
    if (!g_0000000149DCD834)
    {
        Object_140588440_1 tLocal2 = {};
        sub_0000000140F4C230(sub_0000000140587B70(&tLocal2));
    }
    int nLocal3 = nArg2;
    bool bLocal4 = sub_0000000140F4C250() != nLocal3;
    sub_0000000140F4C2B0(nLocal3);
    if (bLocal4)
    {
        sub_0000000140F44AC0();
        sub_00000001419A96B0(sub_0000000140F4C340(nLocal3));
        if (g_0000000149DCD834)
        {
            Object_140588440_2* pLocal5 = (Object_140588440_2*)sub_0000000140580310();
            pLocal5->Slot2();
            Object_140356B90 tLocal6;
            UISystem::Broadcast(sub_0000000140355A80(&tLocal6, D2UINameStrc("OptionsPanelMessage", 19), D2UINameStrc("AcceptChanges", 13)));
            sub_0000000140356B90(&tLocal6);
        }
        sub_0000000140F444C0();
        sub_00000001416D0BF0();
        sub_00000001416D0BD0();
        sub_00000001408F72D0(sub_00000001408F6DE0());
        sub_0000000141590A60();
        sub_0000000143C5C190(sub_0000000140F4C340(nLocal3));
    }
    g_0000000149DCD834 = 1;
    sub_000000014033AAB0(&tLocal1);
}

// 0x00000001405886D0
void sub_00000001405886D0(void* pArg1, int nArg2)
{
    float fLocal1 = 1.0f;
    float fLocal2 = 0.0f;
    float fLocal3 = (float)nArg2 / 1e+02f;
    float fLocal4 = *(float*)sub_0000000140539080(&fLocal3, &fLocal2, &fLocal1);
    void* pLocal5 = pArg1;
    void** pLocal6 = (void**)sub_000000014058AEF0(pLocal5);
    for (void** pLocal7 = (void**)sub_000000014058B0D0(pLocal5); pLocal6 != pLocal7; ++pLocal6)
    {
        void* pLocal8 = *pLocal6;
        Object_1405886D0 tLocal9;
        unsigned char nLocal10;
        sub_00000001403D3C30(&tLocal9, pLocal8, sub_0000000140335370(&nLocal10));
        sub_00000001415801C0(&tLocal9, fLocal4);
        sub_00000001403D4E00(&tLocal9);
    }
}

// 0x0000000140588BD0
void sub_0000000140588BD0(void* pArg1, int nArg2)
{
    Object_140588BD0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145C37BB0, 1);
    int nLocal2 = sub_0000000140F4C2D0();
    bool bLocal3 = sub_0000000142A47E70(sub_00000001405803D0()) != nLocal2;
    if (bLocal3)
    {
        void* pLocal4 = sub_00000001405803D0();
        sub_0000000142A48110(pLocal4, nLocal2);
        Object_140588BD0_1* pLocal5 = (Object_140588BD0_1*)sub_00000001405803D0();
        pLocal5->Slot2();
        void* pLocal6 = sub_0000000140580310();
        sub_0000000142A48630(pLocal6, nLocal2);
    }
    sub_000000014033AAB0(&tLocal1);
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x000000014058A410
