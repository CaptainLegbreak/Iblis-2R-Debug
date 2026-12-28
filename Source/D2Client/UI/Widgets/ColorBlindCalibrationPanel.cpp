// Source/D2Client/UI/Widgets/ColorBlindCalibrationPanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 4 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2UI/UISystem.h"
#include "D2Client/WidgetsPrivate.h"


struct Object_140356B90;
struct Object_14074C0B0;
struct Object_143F40850;
struct Object_143F42DE0;
struct Object_143F43480;
struct Setting_0000000140098A80;
struct Setting_0000000140098BA0;


struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_143F42DE0
{
    char _unk0x00[0x1E0];
    int n1E0;                               // 0x1E0
    int n1E4;                               // 0x1E4
};
struct Object_143F43480
{
    void* p00;                          // 0x00
    char _unk0x08[0x1D8];
    int n1E0;                           // 0x1E0
    int n1E4;                           // 0x1E4
};

extern char g_00000001489C5480[];   // 0x00000001489C5480





// 0x0000000143F42BF0
void sub_0000000143F42BF0(void* pArg1)
{
    Object_140356B90 tLocal1;
    void* pLocal2 = sub_0000000140355A80(&tLocal1, D2UINameStrc("PanelManager", 12), D2UINameStrc("OpenPanel", 9));
    UISystem::Broadcast(sub_0000000140390D80(pLocal2, (void*)"LogoMenuPanel"));
    sub_0000000140356B90(&tLocal1);
    Object_140356B90 tLocal3;
    UISystem::Broadcast(sub_0000000140355A80(&tLocal3, D2UINameStrc("LogoMenu", 8), D2UINameStrc("PlayIntro", 9)));
    sub_0000000140356B90(&tLocal3);
    sub_000000014158EFA0(false);
}

// 0x0000000143F42DE0
void sub_0000000143F42DE0(Object_143F42DE0* pArg1)
{
    Setting_0000000140098A80* pLocal1 = sub_0000000140451BE0();
    int nLocal2 = pArg1->n1E0;
    sub_0000000142A485A0(pLocal1, nLocal2);
    void* pLocal3 = sub_0000000140FAE950(pArg1, (void*)"ColorBlindMode");
    if (pLocal3)
        sub_000000014161B270(pLocal3, pArg1->n1E0);
    Setting_0000000140098BA0* pLocal4 = sub_0000000140451CB0();
    int nLocal5 = pArg1->n1E4;
    sub_0000000142A485A0(pLocal4, nLocal5);
    void* pLocal6 = sub_0000000143EE1400(pArg1, (void*)"ColorBlindStrength");
    if (pLocal6)
        sub_0000000141697CE0(pLocal6, pArg1->n1E4, 1, 1);
    Object_140356B90 tLocal7;
    void* pLocal8 = sub_0000000140355A80(&tLocal7, D2UINameStrc("PanelManager", 12), D2UINameStrc("UnloadPanel", 11));
    UISystem::Broadcast(sub_0000000140390D80(pLocal8, (void*)"ColorBlindCalibrationPanel"));
    sub_0000000140356B90(&tLocal7);
}

// 0x0000000143F42FD0
void sub_0000000143F42FD0(void* pArg1)
{
    Object_14074C0B0* pLocal1 = (Object_14074C0B0*)sub_000000014074ADB0(pArg1, (void*)"TextToSpeechToggle");
    if (pLocal1)
    {
        void* pLocal2 = sub_0000000140580530();
        int nLocal3 = sub_000000014074C0B0(pLocal1);
        sub_0000000142A48630(pLocal2, nLocal3);
    }
    Object_140356B90 tLocal4;
    UISystem::Broadcast(sub_0000000140355A80(&tLocal4, D2UINameStrc("OptionsPanelMessage", 19), D2UINameStrc("AcceptChanges", 13)));
    sub_0000000140356B90(&tLocal4);
    Object_140356B90 tLocal5;
    void* pLocal6 = sub_0000000140355A80(&tLocal5, D2UINameStrc("PanelManager", 12), D2UINameStrc("UnloadPanel", 11));
    UISystem::Broadcast(sub_0000000140390D80(pLocal6, (void*)"ColorBlindCalibrationPanel"));
    sub_0000000140356B90(&tLocal5);
}

// 0x0000000143F43480
void* sub_0000000143F43480(Object_143F43480* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000143F40850((Object_143F40850*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489C5480;
    pArg1->n1E0 = 0;
    pArg1->n1E4 = 0;
    return pArg1;
}

