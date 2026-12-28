// Source/D2Client/UI/Widgets/LootFilterOptionsPanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 7 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "D2UI/UISystem.h"
#include "D2Client/WidgetsPrivate.h"

#define D2_CAPTURES(...) __VA_ARGS__
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct D2UIManagerStrc;
struct Interface_143F35C50;
struct Object_140356B90;
struct Object_140533650;
struct Object_140F86460;
struct Object_1415B5BF0;
struct Object_143F35060;
struct Object_143F35060_1;
struct Object_143F35060_2;
struct Object_143F35060_3;
struct Object_143F35060_4;
struct Object_143F35060_5;
struct Object_143F35060_6;
struct Object_143F35430;
struct Object_143F35430_1;
struct Object_143F35890;
struct Object_143F35A20;
struct Object_143F35C50;
struct Object_143F35C50_1;
struct Object_143F36D70;
struct Reported;
struct Widget;


struct Interface_143F35C50
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void* vf11();
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_140F86460
{
    void* sub_0000000140F86460();   // 0x0000000140F86460
    void* _unk0x00[1];
};
struct Object_143F35060
{
    void* _unk0x00[18];
};
struct Object_143F35060_1
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_143F35060_2
{
    void* _unk0x00[18];
};
struct Object_143F35060_3
{
    void* _unk0x00[18];
};
struct Object_143F35060_4
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_143F35060_5
{
    char _unk0x00[0x16C];
    int n16C;                           // 0x16C
};
struct Object_143F35060_6
{
    long long _unk0x00[18];
};
struct Object_143F35430
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_143F35430_1
{
    char _unk0x00[0x16C];
    int n16C;                               // 0x16C
};
struct Object_143F35890
{
    char _unk0x00[0x16C];
    int n16C;                               // 0x16C
};
struct Object_143F35A20
{
    char _unk0x00[0x16C];
    int n16C;                               // 0x16C
};
struct Object_143F35C50
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    int n10;                            // 0x10
};
struct Object_143F35C50_1
{
    char _unk0x00[0x16C];
    int n16C;                           // 0x16C
};
struct Object_143F36D70
{
    void* p00;                          // 0x00
    char _unk0x08[0x160];
    unsigned char n168;                 // 0x168
    char _unk0x169[0x3];
    int n16C;                           // 0x16C
};
struct Reported
{
    char n00;                               // 0x00
    char _unk0x01[0x87];
    char n88;                               // 0x88
    char _unk0x89[0x47F];
    char n508;                              // 0x508
    char _unk0x509[0x32F];
    char n838;                              // 0x838
    char aUnknown839[7];                    // 0x839
    char n840;                              // 0x840
    char _unk0x841[0x51B];
    char nD5C;                              // 0xD5C
};

extern char g_00000001489C1E80[];   // 0x00000001489C1E80
extern char g_00000001489C1E90[];   // 0x00000001489C1E90





// 0x0000000143F35060
void sub_0000000143F35060(Object_143F35060_5* pArg1, Object_143F35060_1* pArg2)
{
    unsigned char nLocal1 = 0;
    void* pLocal2 = pArg2;
    Object_143F35060 tLocal3;
    if (sub_00000001403670A0(pLocal2, sub_000000014035B680_Arg(&tLocal3, (void*)"LootFilterOptionsPanelMessage", (void*)29)))
    {
        switch ((long long)sub_0000000140699710(&pArg2->n88))
        {
        case 4217856008656396133:
        {
            sub_0000000143F35890((Object_143F35890*)pArg1, sub_0000000143F35720(pArg1, ((Object_140F86460*)pArg2)->sub_0000000140F86460()));
            nLocal1 = 1;
            break;
        }
        case 6810094627750038563:
        {
            sub_00000001404035E0(31, 0);
            nLocal1 = 1;
            break;
        }
        default:
#line 130 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterOptionsPanel.cpp"
            BC_ASSERT_HAND(false, (&c0 = *(const Reported*)pArg2), "false", "\"Unknown loot filter options panel message %ul\"", sub_0000000143F2FDB0, "Unknown loot filter options panel message %ul", &c0.n88);
        }
    }
    else
    {
        void* pLocal4 = pArg2;
        Object_143F35060_2 tLocal5;
        if (sub_00000001403670A0(pLocal4, sub_000000014035B680_Arg(&tLocal5, (void*)"InputMessage", (void*)12)) && !sub_000000014158EA50())
        {
            Object_143F35060_4* pLocal6 = (Object_143F35060_4*)sub_0000000140699530(pArg2);
            void* pLocal7 = &pArg2->n88;
            Object_143F35060_3 tLocal8;
            if (sub_00000001403670A0(pLocal7, sub_000000014035B680_Arg(&tLocal8, (void*)"ControllerActionBegin", (void*)21)))
            {
                if (!sub_000000014158EA50() && pLocal6->n10 == 23)
                {
                    if (!pArg1->n16C)
                    {
                        sub_00000001404035E0(31, 0);
                    }
                    else
                    {
                        sub_0000000143F35890((Object_143F35890*)pArg1, 0);
                    }
                    sub_000000014158F900();
                    nLocal1 = 1;
                }
            }
            else
            {
                void* pLocal9 = &pArg2->n88;
                Object_143F35060_6 tLocal10;
                if (sub_00000001403670A0(pLocal9, sub_000000014035B680_Arg(&tLocal10, (void*)"KeyDown", (void*)7)))
                {
                    unsigned char nLocal11 = sub_0000000143F365B0(sub_0000000140533650((Object_140533650*)sub_000000014158F8B0())) ? true : false;
                    if (!nLocal11 && (sub_0000000143F35B80(pArg1, CmdTblGetCmd(68, 1)) || sub_0000000143F35B80(pArg1, CmdTblGetCmd(68, 0))))
                    {
                        sub_00000001404035E0(31, 0);
                        sub_000000014158F900();
                        nLocal1 = 1;
                    }
                }
            }
        }
    }
    if (!nLocal1)
    {
        OnMessage((Widget*)pArg1, pArg2);
    }
}

// 0x0000000143F35430
void sub_0000000143F35430(Object_143F35430_1* pArg1, void* pArg2)
{
    Object_143F35430* pLocal1 = (Object_143F35430*)sub_0000000143F36550(pArg1, sub_0000000141633C00(pArg2));
    if (pLocal1)
        pArg1->n16C = pLocal1->n10;
    sub_0000000140366F00(pArg2);
}

// 0x0000000143F35890
void sub_0000000143F35890(Object_143F35890* pArg1, int nArg2)
{
    int nLocal1 = pArg1->n16C;
    if (nLocal1 == nArg2 || nArg2 == 2)
        return;
    sub_0000000143F35A20((Object_143F35A20*)pArg1);
    pArg1->n16C = nArg2;
    Object_140356B90 tLocal2;
    void* pLocal3 = sub_0000000140355A80(&tLocal2, D2UINameStrc("PanelManager", 12), D2UINameStrc("OpenPanel", 9));
    void* pLocal4 = sub_0000000143F35580(pArg1, nArg2);
    UISystem::Broadcast(sub_0000000140390D80(pLocal3, pLocal4));
    sub_0000000140356B90(&tLocal2);
}

// 0x0000000143F35A20
void sub_0000000143F35A20(Object_143F35A20* pArg1)
{
    if (pArg1->n16C != 2)
    {
        Object_140356B90 tLocal1;
        void* pLocal2 = sub_0000000140355A80(&tLocal1, D2UINameStrc("PanelManager", 12), D2UINameStrc("ClosePanel", 10));
        void* pLocal3 = sub_0000000143F35580(pArg1, pArg1->n16C);
        UISystem::Broadcast(sub_0000000140390D80(pLocal2, pLocal3));
        sub_0000000140356B90(&tLocal1);
    }
    pArg1->n16C = 2;
}

// 0x0000000143F35B80
bool sub_0000000143F35B80(void* pArg1, unsigned short nArg2)
{
    int nLocal1 = nArg2;
    bool bLocal2 = false;
    if (nLocal1 != 0)
    {
        if (sub_00000001404D5E30(nArg2))
        {
            int nLocal3 = sub_00000001404D5E90(nArg2);
            int nLocal4 = sub_00000001404D5E70(nArg2);
            bLocal2 = OsInputIsKeyDown(nLocal3) && OsInputIsKeyDown(nLocal4);
        }
        else
            bLocal2 = OsInputIsKeyDown(nLocal1) ? true : false;
    }
    return bLocal2;
}

// 0x0000000143F35C50
void* sub_0000000143F35C50(Object_143F35C50* pArg1, Object_143F35C50_1* pArg2)
{
    sub_0000000141633680(pArg1, ((Interface_143F35C50*)pArg2)->vf11());
    pArg1->p00 = g_00000001489C1E80;
    pArg1->n10 = 2;
    if (pArg2)
    {
        pArg1->n10 = pArg2->n16C;
    }
    return pArg1;
}

// 0x0000000143F36D70
void* sub_0000000143F36D70(Object_143F36D70* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0((Object_1415B5BF0*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489C1E90;
    pArg1->n168 = 0;
    pArg1->n16C = 2;
    return pArg1;
}

