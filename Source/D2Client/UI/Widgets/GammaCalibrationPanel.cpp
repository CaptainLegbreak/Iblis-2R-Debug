// Source/D2Client/UI/Widgets/GammaCalibrationPanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 4 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2UI/UISystem.h"
#include "D2Client/WidgetsPrivate.h"


struct Object_140356B90;
struct Object_143F40EE0;
struct Object_143F41400;
struct Setting_0000000140093760;


struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_143F40EE0
{
    char _unk0x00[0x1E0];
    int n1E0;                               // 0x1E0
};
struct Object_143F41400
{
    void* p00;                              // 0x00
    char _unk0x08[0x1D8];
    int n1E0;                               // 0x1E0
};

extern char g_00000001489C4990[];   // 0x00000001489C4990





// 0x0000000143F40DC0
void sub_0000000143F40DC0(void* pArg1)
{
    Object_140356B90 tLocal1;
    void* pLocal2 = sub_0000000140355A80(&tLocal1, D2UINameStrc("PanelManager", 12), D2UINameStrc("OpenPanel", 9));
    UISystem::Broadcast(sub_0000000140390D80(pLocal2, (void*)"ScreenSpaceCalibrationPanel"));
    sub_0000000140356B90(&tLocal1);
}

// 0x0000000143F40EE0
void sub_0000000143F40EE0(Object_143F40EE0* pArg1)
{
    Setting_0000000140093760* pLocal1 = sub_000000014042C290();
    int nLocal2 = pArg1->n1E0;
    sub_0000000142A485A0(pLocal1, nLocal2);
    void* pLocal3 = sub_0000000143EE1400(pArg1, (void*)"GammaHD");
    if (pLocal3)
        sub_0000000141697CE0(pLocal3, pArg1->n1E0, 1, 1);
    Object_140356B90 tLocal4;
    void* pLocal5 = sub_0000000140355A80(&tLocal4, D2UINameStrc("PanelManager", 12), D2UINameStrc("UnloadPanel", 11));
    UISystem::Broadcast(sub_0000000140390D80(pLocal5, (void*)"GammaCalibrationPanel"));
    sub_0000000140356B90(&tLocal4);
}

// 0x0000000143F41070
void sub_0000000143F41070(void* pArg1)
{
    Object_140356B90 tLocal1;
    UISystem::Broadcast(sub_0000000140355A80(&tLocal1, D2UINameStrc("OptionsPanelMessage", 19), D2UINameStrc("AcceptChanges", 13)));
    sub_0000000140356B90(&tLocal1);
    Object_140356B90 tLocal2;
    void* pLocal3 = sub_0000000140355A80(&tLocal2, D2UINameStrc("PanelManager", 12), D2UINameStrc("UnloadPanel", 11));
    UISystem::Broadcast(sub_0000000140390D80(pLocal3, (void*)"GammaCalibrationPanel"));
    sub_0000000140356B90(&tLocal2);
}

// 0x0000000143F41400
void* sub_0000000143F41400(Object_143F41400* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000143F40850((Object_143F40850*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489C4990;
    pArg1->n1E0 = 0;
    return pArg1;
}

