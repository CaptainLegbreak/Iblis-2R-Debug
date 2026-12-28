// Source/D2Client/UI/Widgets/HDRCalibrationPanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 2 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2UI/UISystem.h"
#include "D2Client/WidgetsPrivate.h"


struct Object_140356B90;
struct Object_143F43BE0;
struct Object_143F44260;
struct Setting_0000000140093760;


struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_143F43BE0
{
    char _unk0x00[0x1E0];
    int n1E0;                               // 0x1E0
    int n1E4;                               // 0x1E4
    int n1E8;                               // 0x1E8
};
struct Object_143F44260
{
    void* p00;                              // 0x00
    char _unk0x08[0x1D8];
    int n1E0;                               // 0x1E0
    int n1E4;                               // 0x1E4
    int n1E8;                               // 0x1E8
};

extern char g_00000001489C58D8[];   // 0x00000001489C58D8





// 0x0000000143F43BE0
void sub_0000000143F43BE0(Object_143F43BE0* pArg1)
{
    Setting_0000000140093760* pLocal1 = sub_000000014042C370();
    int nLocal2 = pArg1->n1E0;
    sub_0000000142A485A0(pLocal1, nLocal2);
    Setting_0000000140093760* pLocal3 = sub_000000014042C450();
    int nLocal4 = pArg1->n1E4;
    sub_0000000142A485A0(pLocal3, nLocal4);
    Setting_0000000140093760* pLocal5 = sub_000000014042C530();
    int nLocal6 = pArg1->n1E8;
    sub_0000000142A485A0(pLocal5, nLocal6);
    void* pLocal7 = sub_0000000143EE1400(pArg1, (void*)"PaperWhiteNits");
    if (pLocal7)
        sub_0000000141697CE0(pLocal7, pArg1->n1E0, 1, 1);
    void* pLocal8 = sub_0000000143EE1400(pArg1, (void*)"MaxLuminance");
    if (pLocal8)
        sub_0000000141697CE0(pLocal8, pArg1->n1E4, 1, 1);
    void* pLocal9 = sub_0000000143EE1400(pArg1, (void*)"HDRContrast");
    if (pLocal9)
        sub_0000000141697CE0(pLocal9, pArg1->n1E8, 1, 1);
    Object_140356B90 tLocal10;
    void* pLocal11 = sub_0000000140355A80(&tLocal10, D2UINameStrc("PanelManager", 12), D2UINameStrc("UnloadPanel", 11));
    UISystem::Broadcast(sub_0000000140390D80(pLocal11, (void*)"HDRCalibrationPanel"));
    sub_0000000140356B90(&tLocal10);
}

// 0x0000000143F44260
void* sub_0000000143F44260(Object_143F44260* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000143F40850((Object_143F40850*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489C58D8;
    pArg1->n1E0 = 0;
    pArg1->n1E4 = 0;
    pArg1->n1E8 = 0;
    return pArg1;
}

