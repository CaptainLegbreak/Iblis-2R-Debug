// Source/D2Client/Settings/SoundSettings.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 12 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "tracy/Tracy.hpp"
#include "bc/assert.h"
#include "D2UI/UISystem.h"
#include "blz/string.h"
#include "D2Client/Setting.h"
#include "D2Client/SettingsPrivate.h"
#include "D2Client/Types.h"


struct Buffer;
struct Object_140356B90;
struct Object_14041E750;
struct Object_140580A90_6;
struct Object_140581BE0;
struct Object_140587CD0_2;
struct Object_140587E60;
struct Object_140588440_1;
struct Object_140588440_2;
struct Object_140588BD0_1;
struct Owner_141302E10;


struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_140587E60
{
    char _unk0x00[0x38];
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
struct Object_140587CD0_2
{
    char _unk0x00[0x28];
    Owner_141302E10* p28;                   // 0x28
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
struct Object_140588BD0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Owner_141302E10
{
    void Remove(unsigned long long);   // 0x000000014058A410
};

extern char g_0000000145C37A10[];   // 0x0000000145C37A10
extern unsigned char g_0000000149DCD834;   // 0x0000000149DCD834
extern char g_0000000145C37BB0[];   // 0x0000000145C37BB0


int sub_0000000140588000(void* pArg1, int nArg2);
void sub_00000001405882F0(void* pArg1, int nArg2);
void sub_0000000140588BD0(void* pArg1, int nArg2);


struct Iter_14058ADD0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    Object_140587CD0_2& operator*();   // 0x0000000140587BB0
    Iter_14058ADD0& operator++();   // 0x0000000140587BD0
    bool operator!=(const Iter_14058ADD0&);   // 0x0000000140587B20
};
struct List_14058ADD0
{
    Iter_14058ADD0 begin();   // 0x000000014058ADD0
    Iter_14058ADD0 end();   // 0x000000014058B040
};

// 0x000000014057FF70
Setting& sub_000000014057FF70()
{
    static auto s_fnChanged = [](int nArg2)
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
    };
    static Setting s_tSetting("Master Volume", s_fnChanged);
    s_tSetting.SetValue(100);
    s_tSetting.SetRange(0, 100);
    s_tSetting.SetAvailable(&sub_00000001406C3410);
    return s_tSetting;
}

// 0x0000000140580220
Setting& sub_0000000140580220()
{
    static auto s_fnChanged = [](int nArg2)
    {
        sub_00000001407220C0(nArg2 != 1 ? 1 : 0);
    };
    static Setting s_tSetting("NPC Speech", s_fnChanged);
    s_tSetting.SetValue(2);
    s_tSetting.SetRange(0, 2);
    s_tSetting.SetAvailable(&sub_00000001406C3410);
    return s_tSetting;
}

// 0x0000000140580310
Setting& sub_0000000140580310()
{
    static auto s_fnChanged = [](int nArg2)
    {
        tracy::ScopedZone ___tracy_scoped_zone((const tracy::SourceLocationData*)g_0000000145C37A10);   // line 66; the record names a lambda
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
                Object_140588440_2* pLocal5 = (Object_140588440_2*)&sub_0000000140580310();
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
    };
    static Setting s_tSetting("Language", s_fnChanged);
    s_tSetting.SetValue(sub_0000000140F4C2D0());
    s_tSetting.SetRange(0, 12);
    return s_tSetting;
}

// 0x0000000140580490
Setting& sub_0000000140580490()
{
    static auto s_fnChanged = [](int nArg2)
    {
        for (Object_140587CD0_2& tLocal4 : *(List_14058ADD0*)sub_000000014057FEF0())
        {
            Owner_141302E10* pLocal5 = tLocal4.p28;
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
    };
    static Setting s_tSetting("Advanced Audio Preset", s_fnChanged);
    return s_tSetting;
}

// 0x0000000140580600
Setting& sub_0000000140580600()
{
    static Setting s_tSetting("TTS Speed", [](int) {});
    s_tSetting.SetValue(50);
    s_tSetting.SetRange(0, 100);
    s_tSetting.SetAvailable(&sub_00000001406C3410);
    return s_tSetting;
}

// 0x0000000140580700
Setting& sub_0000000140580700()
{
    static Setting s_tSetting("TTS Volume", [](int) {});
    s_tSetting.SetValue(100);
    s_tSetting.SetRange(0, 100);
    s_tSetting.SetAvailable(&sub_00000001406C3410);
    return s_tSetting;
}

// 0x0000000140580A90
void* sub_0000000140580A90(void* pArg1, const blz::vector<const char*>& channels)
{
#line 286 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Settings\\SoundSettings.cpp"
    BC_ASSERT_TEXT(!channels.empty(), "!channels.empty()", "Advanced Sound Setting should control at least 1 audio channel");
    auto fnChanged = [channels](int nArg2)
    {
        float fLocal1 = 1.0f;
        float fLocal2 = 0.0f;
        float fLocal3 = (float)nArg2 / 1e+02f;
        float fLocal4 = *(float*)sub_0000000140539080(&fLocal3, &fLocal2, &fLocal1);
        for (const char* pLocal8 : channels)
        {
            Object_140587E60 tLocal9;
            unsigned char nLocal10;
            sub_00000001403D3C30(&tLocal9, (void*)pLocal8, sub_0000000140335370(&nLocal10));
            sub_00000001415801C0(&tLocal9, fLocal4);
            sub_00000001403D4E00(&tLocal9);
        }
    };
    void* pLocal2 = sub_000000014057FEF0();
    Object_140587CD0 tLocal3;
    sub_000000014058B100(pLocal2, &tLocal3, pArg1);
    Object_140580A90_2 tLocal4;
    if (sub_0000000140587B20(&tLocal3, sub_000000014058B040(pLocal2, &tLocal4)))
    {
        return ((Object_140580A90_3*)sub_0000000140587B80(&tLocal3))->p28;
    }
    else
    {
        int nLocal6 = sub_00000001419C5810() ? sub_000000014041E750((Object_14041E750*)&sub_0000000140580490()) : 0;
        Buffer tLocal7;
        void* pLocal8 = sub_000000014376F6D0(&tLocal7, nLocal6);
        Buffer tLocal9;
        void* pLocal10 = sub_0000000140583050(sub_0000000140583090(&tLocal9, (void*)"Audio ", pArg1), (void*)" Preset ");
        blz::string sName((blz::string&&)*(blz::string*)sub_0000000140583010(pLocal10, pLocal8));
        FreeBuffer(tLocal9);
        FreeBuffer(tLocal7);
        Setting* pLocal20 = new Setting((const char*)sub_000000014033DC20(&sName), fnChanged);
        pLocal20->SetRange(0, 100);
        pLocal20->SetValue(100);
        Object_140580A90_6 tLocal21;
        sub_00000001405864C0(pLocal2, &tLocal21, pArg1, &pLocal20);
        return pLocal20;
    }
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

// 0x0000000140588000
int sub_0000000140588000(void* pArg1, int nArg2)
{
    if (!UISystem::GetRenderingToHD() && nArg2 > 6 && nArg2 != 9)
        return 0;
    else
        return nArg2;
}

// 0x00000001405882F0
void sub_00000001405882F0(void* pArg1, int nArg2)
{
    sub_00000001406C5270(sub_0000000140421910(), 1);
}

struct List_14058AEF0
{
    void** begin();   // 0x000000014058AEF0
    void** end();   // 0x000000014058B0D0
};

// 0x0000000140588BD0
void sub_0000000140588BD0(void* pArg1, int nArg2)
{
    tracy::ScopedZone ___tracy_scoped_zone((const tracy::SourceLocationData*)g_0000000145C37BB0);   // line 149; the record names a lambda
    int nLocal2 = sub_0000000140F4C2D0();
    bool bLocal3 = sub_0000000142A47E70(sub_00000001405803D0()) != nLocal2;
    if (bLocal3)
    {
        void* pLocal4 = sub_00000001405803D0();
        sub_0000000142A48110(pLocal4, nLocal2);
        Object_140588BD0_1* pLocal5 = (Object_140588BD0_1*)sub_00000001405803D0();
        pLocal5->Slot2();
        void* pLocal6 = &sub_0000000140580310();
        sub_0000000142A48630(pLocal6, nLocal2);
    }
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x000000014058A410
