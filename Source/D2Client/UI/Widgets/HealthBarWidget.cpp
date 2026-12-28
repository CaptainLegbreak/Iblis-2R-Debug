// Source/D2Client/UI/Widgets/HealthBarWidget.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 5 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <intrin.h>
#include "D2Assert.h"
#include "D2Client/WidgetsPrivate.h"

#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define TYPE_NONE(value) ((false ? [] {}() : (void)0), value)
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140366280(&site, message); }() && (__debugbreak(), 0))))

struct Object_140894A70;
struct Object_140894C60;
struct Object_140894CE0;
struct Object_140894CE0_1;
struct Object_1415B00B0;
struct TypeField;


struct Object_140894A70
{
    void* p00;                              // 0x00
    char _unk0x08[0x150];
    int n158;                               // 0x158
    int n15C;                               // 0x15C
    float f160;                             // 0x160
    float f164;                             // 0x164
    float f168;                             // 0x168
    unsigned char n16C;                     // 0x16C
    char _unk0x16D[0x3];
    float f170;                             // 0x170
    float f174;                             // 0x174
    float f178;                             // 0x178
    unsigned char n17C;                     // 0x17C
    char _unk0x17D[0x3];
    float f180;                             // 0x180
    float f184;                             // 0x184
    float f188;                             // 0x188
    unsigned char n18C;                     // 0x18C
    char _unk0x18D[0x3];
    unsigned char n190;                     // 0x190
    char _unk0x191[0x3];
    int n194;                               // 0x194
    void* p198;                             // 0x198
    float f1A0;                             // 0x1A0
};
struct Object_140894C60
{
    void* p00;                              // 0x00
    char _unk0x08[0x100];
    unsigned char n108;                     // 0x108
    char _unk0x109[0x27];
    unsigned char n130;                     // 0x130
};
struct Object_140894CE0
{
    void* p00;                          // 0x00
    char _unk0x08[0x138];
    unsigned char n140;                 // 0x140
    char _unk0x141[0xF];
    unsigned char n150;                 // 0x150
    char _unk0x151[0x3];
    float f154;                         // 0x154
};
struct Object_140894CE0_1
{
    long long _unk0x00[2];
};
struct Object_1415B00B0
{
    void* p00;                              // 0x00
    char _unk0x08[0x80];
    void* p88;                              // 0x88
    int n90;                                // 0x90
    float f94;                              // 0x94
    int n98;                                // 0x98
    float f9C;                              // 0x9C
    float fA0;                              // 0xA0
    float fA4;                              // 0xA4
    float fA8;                              // 0xA8
    unsigned char nAC;                      // 0xAC
    char _unk0xAD[0xF];
    unsigned char nBC;                      // 0xBC
    unsigned char nBD;                      // 0xBD
    unsigned char nBE;                      // 0xBE
    unsigned char nBF;                      // 0xBF
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x17];
    float fD8;                              // 0xD8
    float fDC;                              // 0xDC
    float fE0;                              // 0xE0
    float fE4;                              // 0xE4
    unsigned char nE8;                      // 0xE8
    unsigned char nE9;                      // 0xE9
    char _unk0xEA[0x2];
    unsigned char nEC;                      // 0xEC
};
struct TypeField
{
    const char* szName;                     // 0x00
    int nType;                              // 0x08
    unsigned long long nOffset;             // 0x10
    void* pType;                            // 0x18
    int nKind;                              // 0x20
    int nIndex;                             // 0x24
    long long nExtra;                       // 0x28
};
struct sub_0000000140894D80
{
    sub_0000000140894D80(void*);   // 0x0000000140894D80
    ~sub_0000000140894D80();   // 0x0000000140894E30
    void* _unk0x00[1];
};

extern char g_0000000145C840F8[];   // 0x0000000145C840F8
extern char g_0000000145CA2508[];   // 0x0000000145CA2508
extern char g_0000000145C84178[];   // 0x0000000145C84178
extern char g_0000000145CA2488[];   // 0x0000000145CA2488
extern char g_00000001499F5678[];   // 0x00000001499F5678
// iblis: differs this file reads it as another type





// 0x0000000140894160
void* sub_0000000140894160()
{
#line 59 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HealthBarWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(("ProgressBarWidget")[0] == '\0' || sub_00000001415A73B0((void*)"ProgressBarWidget"), "(\"ProgressBarWidget\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"ProgressBarWidget\")", "TypeDesc for base type '" "ProgressBarWidget" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "warningHealthPercent", TYPE_NONE(0), 344, nullptr, 4, -1, -1 },
        { "criticalHealthPercent", TYPE_NONE(0), 348, nullptr, 4, -1, -1 },
        { "normalColor", 4, 352, TYPE_OF("Color"), 16, -1, -1 },
        { "warningColor", 4, 368, TYPE_OF("Color"), 16, -1, -1 },
        { "criticalColor", 4, 384, TYPE_OF("Color"), 16, -1, -1 },
        { "backgroundTransparency", TYPE_NONE(2), 416, nullptr, 4, -1, -1 },
        { "drawWhenEmpty", TYPE_NONE(1), 400, nullptr, 1, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_0000000140894D80 s_tType((void*)s_aFields);
    return &s_tType;
}

// 0x0000000140894850
void* sub_0000000140894850(Object_1415B00B0* pArg1, void* pArg2, void* pArg3)
{
    Base_14064A530(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145C840F8;
    pArg1->p88 = nullptr;
    pArg1->n90 = 0;
    pArg1->f94 = 1.0f;
    pArg1->n98 = 0;
    pArg1->f9C = 1.0f;
    pArg1->fA0 = 1.0f;
    pArg1->fA4 = 1.0f;
    pArg1->fA8 = 0.0f;
    void* pLocal1 = &pArg1->nAC;
    sub_000000014040D610(pLocal1, 0, 0, 0, 0);
    pArg1->nBC = 0;
    pArg1->nBD = 0;
    pArg1->nBE = 0;
    pArg1->nBF = 0;
    sub_000000014040DCE0(&pArg1->nC0);
    pArg1->fD8 = 0.0f;
    pArg1->fDC = 0.0f;
    pArg1->fE0 = 0.0f;
    pArg1->fE4 = 0.0f;
    pArg1->nE8 = 0;
    pArg1->nE9 = 0;
    __stosb((unsigned char*)(&pArg1->nEC), 0, 24);
    return pArg1;
}

// 0x0000000140894A70
void* sub_0000000140894A70(Object_140894A70* pArg1, void* pArg2, void* pArg3)
{
    Object_1415B9390((Object_140894CE0*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145CA2508;
    pArg1->n158 = 50;
    pArg1->n15C = 25;
    pArg1->f160 = 0.0f;
    pArg1->f164 = 0.5f;
    pArg1->f168 = 0.0f;
    __stosb((unsigned char*)(&pArg1->n16C), 0, 4);
    pArg1->f170 = 0.75f;
    pArg1->f174 = 0.75f;
    pArg1->f178 = 0.0f;
    __stosb((unsigned char*)(&pArg1->n17C), 0, 4);
    pArg1->f180 = 1.0f;
    pArg1->f184 = 0.0f;
    pArg1->f188 = 0.0f;
    __stosb((unsigned char*)(&pArg1->n18C), 0, 4);
    pArg1->n190 = 0;
    pArg1->n194 = 0;
    pArg1->p198 = nullptr;
    pArg1->f1A0 = 1.0f;
    return pArg1;
}

// 0x0000000140894C60
void* sub_0000000140894C60(Object_140894C60* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140894850((Object_1415B00B0*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145C84178;
    sub_0000000140339830(&pArg1->n108);
    sub_000000014041C410(&pArg1->n130);
    return pArg1;
}

// 0x0000000140894CE0
void* Object_1415B9390(Object_140894CE0* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140894C60((Object_140894C60*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145CA2488;
    *(Object_140894CE0_1*)(&pArg1->n140) = *(Object_140894CE0_1*)g_00000001499F5678;
    pArg1->n150 = 1;
    pArg1->f154 = 0.0f;
    return pArg1;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000140894EA0, 0x0000000140894F10
