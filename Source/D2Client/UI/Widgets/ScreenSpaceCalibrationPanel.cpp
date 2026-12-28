// Source/D2Client/UI/Widgets/ScreenSpaceCalibrationPanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 6 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2UI/UISystem.h"
#include "D2Client/WidgetsPrivate.h"


struct Object_140356B90;
struct Object_143F40390_1;
struct Object_143F40390_3;
struct Object_143F41C80;
struct Object_143F41DD0;
struct Object_143F41FF0;
struct Object_143F41FF0_1;
struct Object_143F42110;
struct Object_143F42110_1;
struct Object_143F42110_2;
struct Object_143F421A0;
struct Object_143F421A0_1;
struct Object_143F421A0_2;
struct Object_143F42510;


struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_143F41C80
{
    char _unk0x00[0x1F0];
    int n1F0;                               // 0x1F0
};
struct Object_143F41DD0
{
    char _unk0x00[0x1E0];
    float f1E0;                             // 0x1E0
};
struct Object_143F41FF0
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_143F41FF0_1
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_143F42110
{
    char _unk0x00[0x1E0];
    float f1E0;                         // 0x1E0
    unsigned char n1E4;                 // 0x1E4
    char _unk0x1E5[0x3];
    unsigned char n1E8;                 // 0x1E8
    char _unk0x1E9[0x3];
    float f1EC;                         // 0x1EC
};
struct Object_143F42110_1
{
    float f00;                          // 0x00
};
struct Object_143F42110_2
{
    unsigned char n00;                  // 0x00
};
struct Object_143F421A0
{
    char _unk0x00[0x1E0];
    float f1E0;                         // 0x1E0
    unsigned char n1E4;                 // 0x1E4
    char _unk0x1E5[0x3];
    unsigned char n1E8;                 // 0x1E8
    char _unk0x1E9[0x3];
    float f1EC;                         // 0x1EC
};
struct Object_143F421A0_1
{
    float f00;                          // 0x00
};
struct Object_143F421A0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_143F42510
{
    void* p00;                              // 0x00
    char _unk0x08[0x1D8];
    float f1E0;                             // 0x1E0
    float f1E4;                             // 0x1E4
    float f1E8;                             // 0x1E8
    float f1EC;                             // 0x1EC
    int n1F0;                               // 0x1F0
};

extern char g_00000001489C4FA0[];   // 0x00000001489C4FA0





// 0x0000000143F41C80
void sub_0000000143F41C80(Object_143F41C80* pArg1)
{
    void* pLocal1 = sub_000000014042E0D0();
    int nLocal2 = pArg1->n1F0;
    sub_0000000142A485A0(pLocal1, nLocal2);
    Object_140356B90 tLocal3;
    void* pLocal4 = sub_0000000140355A80(&tLocal3, D2UINameStrc("PanelManager", 12), D2UINameStrc("UnloadPanel", 11));
    UISystem::Broadcast(sub_0000000140390D80(pLocal4, (void*)"ScreenSpaceCalibrationPanel"));
    sub_0000000140356B90(&tLocal3);
}

// 0x0000000143F41DD0
void sub_0000000143F41DD0(Object_143F41DD0* pArg1)
{
    void* pLocal1 = sub_000000014042E0D0();
    int nLocal2 = (int)(pArg1->f1E0 * 1e+02f);
    sub_0000000142A485A0(pLocal1, nLocal2);
    Object_140356B90 tLocal3;
    UISystem::Broadcast(sub_0000000140355A80(&tLocal3, D2UINameStrc("OptionsPanelMessage", 19), D2UINameStrc("AcceptChanges", 13)));
    sub_0000000140356B90(&tLocal3);
    Object_140356B90 tLocal4;
    void* pLocal5 = sub_0000000140355A80(&tLocal4, D2UINameStrc("PanelManager", 12), D2UINameStrc("UnloadPanel", 11));
    UISystem::Broadcast(sub_0000000140390D80(pLocal5, (void*)"ScreenSpaceCalibrationPanel"));
    sub_0000000140356B90(&tLocal4);
}

// 0x0000000143F41FF0
void sub_0000000143F41FF0(void* pArg1, Object_143F41FF0* pArg2)
{
    Object_143F41FF0_1* pLocal1 = (Object_143F41FF0_1*)sub_0000000140699530(pArg2);
    unsigned char nLocal2 = 0;
    if (!sub_000000014158EA50())
    {
        switch ((long long)sub_0000000140699710(&pArg2->n88))
        {
        case 2180753121668318612:
        {
            switch (pLocal1->n10)
            {
            case 15:
            {
                nLocal2 = 1;
                sub_0000000143F421A0((Object_143F421A0*)pArg1);
                break;
            }
            case 16:
            {
                nLocal2 = 1;
                sub_0000000143F42110((Object_143F42110*)pArg1);
            }
            }
            break;
        }
        case 895259893142583768:
        {
            switch (pLocal1->n10)
            {
            case 38:
            {
                nLocal2 = 1;
                sub_0000000143F421A0((Object_143F421A0*)pArg1);
                break;
            }
            case 40:
            {
                nLocal2 = 1;
                sub_0000000143F42110((Object_143F42110*)pArg1);
            }
            }
        }
        }
    }
    if (nLocal2)
    {
        sub_000000014158F900();
        return;
    }
    sub_0000000143F3FEB0((Object_143F40390_3*)pArg1, (Object_143F40390_1*)pArg2);
}

// 0x0000000143F42110
void sub_0000000143F42110(Object_143F42110* pArg1)
{
    pArg1->f1E0 -= pArg1->f1EC;
    pArg1->f1E0 = ((Object_143F42110_1*)sub_0000000140539080(&((Object_143F42110_2*)(&pArg1->f1E0))->n00, &pArg1->n1E4, &pArg1->n1E8))->f00;
}

// 0x0000000143F421A0
void sub_0000000143F421A0(Object_143F421A0* pArg1)
{
    pArg1->f1E0 += pArg1->f1EC;
    pArg1->f1E0 = ((Object_143F421A0_1*)sub_0000000140539080(&((Object_143F421A0_2*)(&pArg1->f1E0))->n00, &pArg1->n1E4, &pArg1->n1E8))->f00;
}

// 0x0000000143F42510
void* sub_0000000143F42510(Object_143F42510* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000143F40850((Object_143F40850*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489C4FA0;
    pArg1->f1E0 = 1.0f;
    pArg1->f1E4 = 0.5f;
    pArg1->f1E8 = 1.0f;
    pArg1->f1EC = 0.025f;
    pArg1->n1F0 = 100;
    return pArg1;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143F426D0
