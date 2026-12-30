// Source/D2Client/Core/Video.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 14 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <stdarg.h>
#include "D2UI/UISystem.h"
#include "D2UI/Widgets.h"
#include "bc/assert.h"
#include "D2Client/CorePrivate.h"
#include "D2Client/Types.h"


struct Object_140356B90;
struct Object_1404873C0;
struct Object_1404873C0_1;
struct Object_1404873C0_2;
struct Object_140488860;
struct sub_0000000149D56C18_Static;


struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_1404873C0
{
    int n00;                            // 0x00
    char _unk0x04[0x14];
};
struct Object_1404873C0_1
{
    long long _unk0x00[14];
};
struct Object_1404873C0_2
{
    void* _unk0x00[2];
};
struct Object_140488860
{
    void* p00;                          // 0x00
};
struct sub_0000000149D56C18_Static
{
    sub_0000000149D56C18_Static(void*);   // 0x0000000140488860
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    ~sub_0000000149D56C18_Static();   // 0x00000001404888E0
    void* _unk0x00[5];
};

extern char g_00000001499558E0[];   // 0x00000001499558E0
extern char g_0000000145BF1C0C[];   // 0x0000000145BF1C0C
extern char g_0000000149D56BD8[];   // 0x0000000149D56BD8
extern char g_0000000145BF1FF8[];   // 0x0000000145BF1FF8
extern void* g_0000000145BF21B8[];   // 0x0000000145BF21B8


int sub_0000000140488590(char (&szTo)[260], const char* szFormat, ...);   // 0x0000000140488590
// iblis: differs the caller's types
int bcVSPrintf(char*, unsigned long long, const char*, va_list);   // 0x0000000143782830
// iblis: differs the caller's types

void* sub_0000000140488860(Object_140488860* pArg1, void* pArg2);
void sub_00000001404888E0(void** pArg1);


struct Object_140487600;
struct Object_140487600_1;
struct Object_140487600_2;
struct Object_140487600_3;
struct Object_140487600_4;
struct Object_140487600_5;
struct Object_140487600_5;
struct Object_140487600_7;
struct Object_140487600_8;
struct alignas(8) Object_140487600
{
    void* _unk0x00[18];
    unsigned char n90;                  // 0x90
    unsigned char _unk0x91;
    unsigned short _unk0x92;
    int _unk0x94;
    void* _unk0x98[17];
    unsigned char n120;                 // 0x120
    unsigned char _unk0x121;
    unsigned short _unk0x122;
    int _unk0x124;
    void* _unk0x128[17];
    unsigned char n1B0;                 // 0x1B0
    unsigned char _unk0x1B1;
    unsigned short _unk0x1B2;
    int _unk0x1B4;
    void* _unk0x1B8[16];
    unsigned char n238;                 // 0x238
    unsigned char _unk0x239;
    unsigned short _unk0x23A;
    int _unk0x23C;
    void* _unk0x240[16];
    unsigned char n2C0;                 // 0x2C0
    unsigned char _unk0x2C1;
    unsigned short _unk0x2C2;
    int _unk0x2C4;
    void* _unk0x2C8[17];
    unsigned char n350;                 // 0x350
    unsigned char _unk0x351;
    unsigned short _unk0x352;
    int _unk0x354;
    void* _unk0x358[17];
    unsigned char n3E0;                 // 0x3E0
    unsigned char _unk0x3E1;
    unsigned short _unk0x3E2;
    int _unk0x3E4;
    void* _unk0x3E8[17];
    unsigned char n470;                 // 0x470
    unsigned char _unk0x471;
    unsigned short _unk0x472;
    int _unk0x474;
    void* _unk0x478[17];
    unsigned char n500;                 // 0x500
    unsigned char _unk0x501;
    unsigned short _unk0x502;
    int _unk0x504;
    void* _unk0x508[17];
    unsigned char n590;                 // 0x590
    unsigned char _unk0x591;
    unsigned short _unk0x592;
    int _unk0x594;
    void* _unk0x598[17];
    unsigned char n620;                 // 0x620
    unsigned char _unk0x621;
    unsigned short _unk0x622;
    int _unk0x624;
    void* _unk0x628[17];
    unsigned char n6B0;                 // 0x6B0
    unsigned char _unk0x6B1;
    unsigned short _unk0x6B2;
    int _unk0x6B4;
    void* _unk0x6B8[17];
    unsigned char n740;                 // 0x740
    unsigned char _unk0x741;
    unsigned short _unk0x742;
    int _unk0x744;
    void* _unk0x748[17];
    unsigned char n7D0;                 // 0x7D0
    unsigned char _unk0x7D1;
    unsigned short _unk0x7D2;
    int _unk0x7D4;
    void* _unk0x7D8[17];
    unsigned char n860;                 // 0x860
    unsigned char _unk0x861;
    unsigned short _unk0x862;
    int _unk0x864;
    void* _unk0x868[31];
    int _unk0x960;
    unsigned char n964;                 // 0x964
    unsigned char _unk0x965;
    unsigned short _unk0x966;
    void* _unk0x968[33];
    unsigned char nA70;                 // 0xA70
    unsigned char _unk0xA71;
    unsigned short _unk0xA72;
    int _unk0xA74;
    void* _unk0xA78[31];
    int _unk0xB70;
    unsigned char nB74;                 // 0xB74
};
struct Object_140487600_1
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_140487600_2
{
    char _unk0x00[0x88];
    int n88;                            // 0x88
    int n8C;                            // 0x8C
};
struct Object_140487600_3
{
    int n00;                            // 0x00
};
struct Object_140487600_4
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x8];
};
struct alignas(8) Object_140487600_5
{
    void* _unk0x00[17];
};
struct alignas(8) Object_140487600_7
{
    void* _unk0x00[36];
};
struct alignas(8) Object_140487600_8
{
    long long _unk0x00[36];
};
extern unsigned char g_0000000149D56BD1;   // 0x0000000149D56BD1
struct Object_140488810
{
    Object_140488810();   // 0x0000000140488810
    // iblis: differs a constructor
    void* _unk0x00[1];
};
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct WidgetBase_1415B04B0
{
    void OnMessage(void*);   // 0x00000001415B04B0
};
struct Frame_140487600_1
{
    unsigned char nLocal4;
    unsigned char nLocal11;
    void* pLocal1;
    void* pLocal3;
    void* pLocal5;
    void* pLocal7;
    void* pLocal9;
    void* pLocal10;
    void* pLocal12;
    void* pLocal13;
    Object_140487600_5 tLocal6;
    Object_140487600 tLocal2;
    char _unk12[264];
    Object_140487600_7 tLocal8;
};

// 0x00000001404871B0
void sub_00000001404871B0(unsigned int nArg1)
{
    if (sub_0000000140336690() && sub_000000014158F0F0())
        sub_0000000140FFCC00();
#line 223 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\Video.cpp"
    BC_ASSERT_TEXT(nArg1 < sub_0000000140488580(g_00000001499558E0), "uint(videoId) < bcCountOf(sgVideoList)");
    sub_00000001404873C0(nArg1);
    Object_140356B90 tLocal1;
    void* pLocal2 = ((void*(*)(void*, D2UINameStrc, D2UINameStrc))sub_0000000140355A80)(&tLocal1, D2UINameStrc("ProgressionMessage", 18), D2UINameStrc("PlayVideo", 9));
    UISystem::Broadcast(sub_0000000140488530(pLocal2, &nArg1));
    sub_0000000140356B90(&tLocal1);
}

// 0x0000000140487340
unsigned char sub_0000000140487340(unsigned char nArg1)
{
    if (nArg1 & 1)
        return 7;
    if (nArg1 & 0x80)
        return 6;
    if (nArg1 & 0x10)
        return 5;
    if (nArg1 & 8)
        return 4;
    if (nArg1 & 0x40)
        return 3;
    if (nArg1 & 4)
        return 2;
    else
        return 1;
}

// 0x00000001404873C0
void sub_00000001404873C0(int nArg1)
{
    unsigned char nLocal1 = 1;
    int nLocal2 = 34;
    int nLocal3 = ((Object_1404873C0*)g_00000001499558E0)[nArg1].n00;
    Object_1404873C0_1 tLocal4;
    unsigned char nLocal8;
    if (sub_00000001419C5DC0((void*)"Aux Battle.net", &tLocal4, 100))
    {
        int nLocal7;
        Object_1404873C0_2 tLocal5;
        int nLocal6;
        sscanf(&tLocal4, (void*)"%u.%u.%u.%u", &tLocal5, &nLocal6, &nLocal7, &nLocal2);
        nLocal8 = sub_0000000140487340(*(unsigned char*)((char*)&nLocal2 + 0));
    }
    else
    {
        nLocal8 = 34;
    }
    switch (nLocal3)
    {
    case 2:
    {
        nLocal1 = 2;
        break;
    }
    case 3:
    {
        nLocal1 = 3;
        break;
    }
    case 4:
    {
        nLocal1 = 4;
        break;
    }
    case 5:
    case 6:
    {
        nLocal1 = 5;
        break;
    }
    case 7:
    {
        nLocal1 = 7;
        break;
    }
    default:
    {
        nLocal1 = 1;
    }
    }
    if (nLocal1 > nLocal8)
    {
        nLocal2 = 34;
        switch (nLocal1)
        {
        case 7:
            nLocal2 |= 1;
            break;
        case 5:
            nLocal2 |= 16;
            nLocal2 |= 128;
            break;
        case 4:
            nLocal2 |= 8;
            break;
        case 3:
            nLocal2 |= 64;
            break;
        case 2:
            nLocal2 |= 4;
            break;
        default:
            nLocal2 |= 34;
        }
        sub_0000000140367BA0(&tLocal4, (void*)"%d.%d.%d.%d", 216, 148, 246, nLocal2);
        sub_00000001419C5EE0((void*)"Aux Battle.net", &tLocal4);
        sub_00000001419C59B0(0);
    }
}

// 0x0000000140487600
void ProgressionVideoHelperWidget::OnMessage(void* pArg2)
{
    Frame_140487600_1 tFrame1;
    tFrame1.pLocal1 = pArg2;
    if (sub_00000001403670A0(tFrame1.pLocal1, ((void*(*)(void*, void*, void*))sub_000000014035B680_Arg)(&tFrame1.tLocal2.n3E0, (void*)"ProgressionMessage", (void*)18)) && (tFrame1.pLocal3 = &((Object_140487600_1*)pArg2)->n88, sub_00000001403670A0(tFrame1.pLocal3, ((void*(*)(void*, void*, void*))sub_000000014035B680_Arg)(&tFrame1.tLocal2.n470, (void*)"PlayVideo", (void*)9))))
    {
        ((Object_140487600_2*)this)->n8C = ((Object_140487600_3*)sub_0000000140488420(pArg2))->n00;
        LogWrite("\"Videos\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\Video.cpp", 278, "ProgressionVideoHelperWidget::OnMessage: Handling PlayVideo message for '%s'", sub_0000000140487150(((Object_140487600_2*)this)->n8C));
        if (!PrismCutsceneIsPlaying())
        {
            sub_0000000140421620();
            sub_0000000140486680();
            ((Object_140488810*)&tFrame1.tLocal2.n860)->Object_140488810::Object_140488810();
            tFrame1.nLocal4 = (unsigned char)D2HDGetHDRendererOn();
            tFrame1.pLocal5 = ((Object_140487600_4*)g_00000001499558E0)[((Object_140487600_2*)this)->n8C].p08;
            sub_0000000140488450(&tFrame1.tLocal2.n860, &tFrame1.tLocal2.n964, tFrame1.pLocal5, tFrame1.nLocal4);
            sub_000000014065C8D0();
            sub_00000001404035B0(17, 0);
            LogWrite("\"Videos\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\Video.cpp", 292, "ProgressionVideoHelperWidget::OnMessage: Broadcasting Play message for '%s'", ((Object_140487600_4*)g_00000001499558E0)[((Object_140487600_2*)this)->n8C].p08);
            ((Object_140487600_2*)this)->n88 = 1;
            tFrame1.tLocal6 = *(Object_140487600_5*)((void*(*)(void*, void*, void*))sub_000000014035B680_Arg)(&tFrame1.tLocal2.n500, (void*)"Play", (void*)4);
            *(Object_140487600_5*)(&tFrame1.tLocal2) = *(Object_140487600_5*)((void*(*)(void*, void*, void*))sub_000000014035B680_Arg)(&tFrame1.tLocal2.n590, (void*)"MoviePlayerMessage", (void*)18);
            *(Object_140487600_5*)(&tFrame1.tLocal2.n90) = tFrame1.tLocal6;
            *(Object_140487600_5*)(&tFrame1.tLocal2.n120) = *(Object_140487600_5*)(&tFrame1.tLocal2);
            tFrame1.pLocal7 = sub_0000000140355A80((Object_140355A80*)(&tFrame1.tLocal8), (Object_143ECE520*)(&tFrame1.tLocal2.n120), (Object_143ECE520*)(&tFrame1.tLocal2.n90));
            UISystem::Broadcast(sub_00000001404884E0((D2WidgetMessageStrc*)tFrame1.pLocal7, &tFrame1.tLocal2.n860));
            sub_0000000140356B90((Object_140356B90*)(&tFrame1.tLocal8));
        }
    }
    else
    {
        tFrame1.pLocal9 = pArg2;
        if (sub_00000001403670A0(tFrame1.pLocal9, ((void*(*)(void*, void*, void*))sub_000000014035B680_Arg)(&tFrame1.tLocal2.n620, (void*)"Cinematics", (void*)10)) && (tFrame1.pLocal10 = &((Object_140487600_1*)pArg2)->n88, sub_00000001403670A0(tFrame1.pLocal10, ((void*(*)(void*, void*, void*))sub_000000014035B680_Arg)(&tFrame1.tLocal2.n6B0, (void*)"MovieComplete", (void*)13))))
        {
            if (((Object_140487600_2*)this)->n88 == 1)
            {
                if (((Object_140487600_2*)this)->n8C != 5 || !g_0000000149D56BD1)
                {
                    sub_00000001416CC510(sub_00000001416CC840());
                    sub_00000001404035E0(17, 0);
                }
                if (g_0000000149D56BD1)
                {
                    sub_00000001416CC510(sub_00000001416CC840());
                    ((Object_140487600_2*)this)->n8C = 6;
                    ((Object_140488810*)&tFrame1.tLocal2.nA70)->Object_140488810::Object_140488810();
                    tFrame1.nLocal11 = (unsigned char)D2HDGetHDRendererOn();
                    tFrame1.pLocal12 = ((Object_140487600_4*)g_00000001499558E0)[((Object_140487600_2*)this)->n8C].p08;
                    sub_0000000140488450(&tFrame1.tLocal2.nA70, &tFrame1.tLocal2.nB74, tFrame1.pLocal12, tFrame1.nLocal11);
                    ((Object_140487600_2*)this)->n88 = 2;
                    *(Object_140487600_5*)(&tFrame1.tLocal2.n1B0) = *(Object_140487600_5*)((void*(*)(void*, void*, void*))sub_000000014035B680_Arg)(&tFrame1.tLocal2.n740, (void*)"Play", (void*)4);
                    *(Object_140487600_5*)(&tFrame1.tLocal2.n238) = *(Object_140487600_5*)((void*(*)(void*, void*, void*))sub_000000014035B680_Arg)(&tFrame1.tLocal2.n7D0, (void*)"MoviePlayerMessage", (void*)18);
                    *(Object_140487600_5*)(&tFrame1.tLocal2.n2C0) = *(Object_140487600_5*)(&tFrame1.tLocal2.n1B0);
                    *(Object_140487600_5*)(&tFrame1.tLocal2.n350) = *(Object_140487600_5*)(&tFrame1.tLocal2.n238);
                    Object_140487600_8 tLocal14;
                    tFrame1.pLocal13 = sub_0000000140355A80((Object_140355A80*)(&tLocal14), (Object_143ECE520*)(&tFrame1.tLocal2.n350), (Object_143ECE520*)(&tFrame1.tLocal2.n2C0));
                    UISystem::Broadcast(sub_00000001404884E0((D2WidgetMessageStrc*)tFrame1.pLocal13, &tFrame1.tLocal2.nA70));
                    sub_0000000140356B90((Object_140356B90*)(&tLocal14));
                }
                else
                {
                    sub_0000000140487CB0((ProgressionVideoHelperWidget*)((Object_140487600_2*)this));
                }
            }
            else
            {
                if (((Object_140487600_2*)this)->n88 == 2)
                {
                    sub_00000001404873C0(((Object_140487600_2*)this)->n8C);
                    sub_00000001416CC510(sub_00000001416CC840());
                    sub_00000001404035E0(17, 0);
                    g_0000000149D56BD1 = 0;
                    sub_00000001416D3AB0(4);
                    sub_0000000140487CB0((ProgressionVideoHelperWidget*)((Object_140487600_2*)this));
                }
            }
        }
    }
    ((WidgetBase_1415B04B0*)((Object_140487600_2*)this))->OnMessage(pArg2);
}

// 0x0000000140487BC0
void* sub_0000000140487BC0()
{
#line 252 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\Video.cpp"
    BC_ASSERT_NAMED(!g_0000000145BF1C0C[0] || sub_00000001415A73B0((void*)"Widget"), "(\"Widget\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"Widget\")", "\"TypeDesc for base type '\" \"Widget\" \"' not found! Check the registration order?\"\0", "TypeDesc for base type 'Widget' not found! Check the registration order?");
    static sub_0000000149D56C18_Static s_t149D56C18(g_0000000149D56BD8);
    return &s_t149D56C18;
}

// 0x0000000140487CB0
void sub_0000000140487CB0(ProgressionVideoHelperWidget* pThis)
{
    pThis->n88 = 0;
    if (pThis->n8C == 5 && sub_000000014036B040())
    {
        Object_140356B90 tLocal1;
        void* pLocal2 = ((void*(*)(void*, D2UINameStrc, D2UINameStrc))sub_0000000140355A80)(&tLocal1, D2UINameStrc("PanelManager", 12), D2UINameStrc("OpenExclusivePanel", 18));
        UISystem::Broadcast(sub_0000000140390D80(pLocal2, (void*)"EndScreenPanel"));
        sub_0000000140356B90(&tLocal1);
        return;
    }
    if (pThis->n8C == 7)
    {
        Object_140356B90 tLocal3;
        void* pLocal4 = ((void*(*)(void*, D2UINameStrc, D2UINameStrc))sub_0000000140355A80)(&tLocal3, D2UINameStrc("PanelManager", 12), D2UINameStrc("OpenExclusivePanel", 18));
        UISystem::Broadcast(sub_0000000140390D80(pLocal4, (void*)"EndScreenPanelExpansion"));
        sub_0000000140356B90(&tLocal3);
    }
}

// 0x0000000140488450
bool sub_0000000140488450(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    void* pLocal1 = (void*)".webm";
    void* pLocal2 = (void*)".flac";
    sub_00000001404886E0(pArg1, pArg3, pLocal1, nArg4);
    return sub_0000000140488600(pArg2, pArg3, pLocal2, nArg4);
}

// 0x00000001404884E0
void* sub_00000001404884E0(D2WidgetMessageStrc* pArg1, void* pArg2)
{
    pArg1->n118 = 0;
    sub_0000000141599C20(pArg1, pArg2, (void*)520);
    return pArg1;
}

// 0x0000000140488580
int sub_0000000140488580(void* pArg1)
{
    return 8;
}

// 0x0000000140488590
int sub_0000000140488590(char (&szTo)[0x104], const char* szFormat, ...)
{
    va_list pArgs;
    va_start(pArgs, szFormat);
    int nLength = bcVSPrintf(szTo, 0x104, szFormat, pArgs);
    va_end(pArgs);
    return nLength;
}

// 0x0000000140488600
bool sub_0000000140488600(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    void* pLocal1 = (void*)"%s/video/%s%s";
    bool bLocal2 = false;
    if (nArg4)
    {
        ((int(*)(void*, void*, ...))sub_0000000140488590)(pArg1, pLocal1, "data/hd/local", pArg2, pArg3);
        bLocal2 = sub_00000001419A8ED0(pArg1);
    }
    if (!bLocal2)
    {
        ((int(*)(void*, void*, ...))sub_0000000140488590)(pArg1, pLocal1, "data\\local", pArg2, pArg3);
        bLocal2 = sub_00000001419A8ED0(pArg1);
    }
    return bLocal2;
}

// 0x00000001404886E0
bool sub_00000001404886E0(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    void* pLocal1 = (void*)"%s/video/%s%s";
    if (nArg4)
        ((int(*)(void*, void*, ...))sub_0000000140488590)(pArg1, pLocal1, "data/hd/global", pArg2, pArg3);
    else
        ((int(*)(void*, void*, ...))sub_0000000140488590)(pArg1, pLocal1, "data\\global", pArg2, pArg3);
    return sub_00000001419A8ED0(pArg1);
}

// 0x0000000140488790
void* Object_140488A50(ProgressionVideoHelperWidget* pThis, void* pArg2, void* pArg3)
{
    Base_14064A530(pThis, pArg2, pArg3);
    (void*&)pThis->pVTable = g_0000000145BF1FF8;
    pThis->n88 = 0;
    pThis->n8C = 0;
    return pThis;
}

// 0x0000000140488860
void* sub_0000000140488860(Object_140488860* pArg1, void* pArg2)
{
    EnumType_0000000140122310(pArg1, (void*)"ProgressionVideoHelperWidget", sub_00000001415A73B0((void*)"Widget"), pArg2);
    pArg1->p00 = g_0000000145BF21B8;
    return pArg1;
}

// 0x00000001404888E0
void sub_00000001404888E0(void** pArg1)
{
    *pArg1 = ((char*)g_0000000145BF21B8);
    sub_00000001415A7050(pArg1);
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000140488810, 0x0000000140488990
