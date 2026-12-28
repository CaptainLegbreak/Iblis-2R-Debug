// Source/D2Client/Core/Video.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 14 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <stdarg.h>
#include "D2UI/UISystem.h"
#include "D2Assert.h"
#include "D2Client/CorePrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct Object_140356B90;
struct Object_1404873C0;
struct Object_1404873C0_1;
struct Object_1404873C0_2;
struct Object_140487CB0;
struct Object_1404884E0;
struct Object_140488790;
struct Object_140488860;
struct Object_1415B00B0;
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
struct Object_140487CB0
{
    char _unk0x00[0x88];
    int n88;                                // 0x88
    int n8C;                                // 0x8C
};
struct Object_1404884E0
{
    char _unk0x00[0x118];
    unsigned char n118;                 // 0x118
};
struct Object_140488790
{
    void* p00;                          // 0x00
    char _unk0x08[0x80];
    int n88;                            // 0x88
    int n8C;                            // 0x8C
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


// 0x00000001404871B0
void sub_00000001404871B0(unsigned int nArg1)
{
    if (sub_0000000140336690() && sub_000000014158F0F0())
        sub_0000000140FFCC00();
#line 223 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\Video.cpp"
    D2_ASSERT_TEXT(nArg1 < sub_0000000140488580(g_00000001499558E0), "uint(videoId) < bcCountOf(sgVideoList)");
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

// 0x0000000140487BC0
void* sub_0000000140487BC0()
{
#line 252 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\Video.cpp"
    D2_ASSERT_ARGS(!g_0000000145BF1C0C[0] || sub_00000001415A73B0((void*)"Widget"), "(\"Widget\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"Widget\")", "\"TypeDesc for base type '\" \"Widget\" \"' not found! Check the registration order?\"", sub_00000001404882F0, "TypeDesc for base type 'Widget' not found! Check the registration order?");
    static sub_0000000149D56C18_Static s_t149D56C18(g_0000000149D56BD8);
    return &s_t149D56C18;
}

// 0x0000000140487CB0
void sub_0000000140487CB0(Object_140487CB0* pArg1)
{
    pArg1->n88 = 0;
    if (pArg1->n8C == 5 && sub_000000014036B040())
    {
        Object_140356B90 tLocal1;
        void* pLocal2 = ((void*(*)(void*, D2UINameStrc, D2UINameStrc))sub_0000000140355A80)(&tLocal1, D2UINameStrc("PanelManager", 12), D2UINameStrc("OpenExclusivePanel", 18));
        UISystem::Broadcast(sub_0000000140390D80(pLocal2, (void*)"EndScreenPanel"));
        sub_0000000140356B90(&tLocal1);
        return;
    }
    if (pArg1->n8C == 7)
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
void* sub_00000001404884E0(Object_1404884E0* pArg1, void* pArg2)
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
void* Object_140488A50(Object_140488790* pArg1, void* pArg2, void* pArg3)
{
    Base_14064A530((Object_1415B00B0*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145BF1FF8;
    pArg1->n88 = 0;
    pArg1->n8C = 0;
    return pArg1;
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

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000140487600, 0x0000000140488810, 0x0000000140488990
