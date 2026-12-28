// Source/D2Client/UI/Widgets/SDHeadsUpPanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 4 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "D2Client/WidgetsPrivate.h"

#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define TYPE_NONE(value) ((false ? [] {}() : (void)0), value)
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssertMessage(&site, message); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Buffer;
struct Object_1403576C0_1;
struct Object_1403576C0_2;
struct Object_141094DD0_1;
struct Object_1415B0990;
struct Object_1415B0990_2;
struct Object_1415B0A30;
struct Object_1415B0AE0;
struct Object_1415B16D0;
struct Object_1415B5BF0;
struct Object_1415B6E90;
struct Object_143F4CC30;
struct Object_143F4CC30_1;
struct Object_143F4CC30_2;
struct Object_143F4CC30_3;
struct Object_143F4CC30_4;
struct Object_143F4D930;
struct Object_143F4DC10;
struct TypeField;


struct Object_1415B0AE0
{
    void sub_00000001415B0AE0(void**);   // 0x00000001415B0AE0
    void* _unk0x00[1];
};
struct Object_1415B5BF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x4F];
    int n1B8;                               // 0x1B8
    char _unk0x1BC[0x4];
    unsigned char n1C0;                     // 0x1C0
    char _unk0x1C1[0x4F];
    int n210;                               // 0x210
    float f214;                             // 0x214
    float f218;                             // 0x218
    float f21C;                             // 0x21C
    float f220;                             // 0x220
    int n224;                               // 0x224
    int n228;                               // 0x228
    int n22C;                               // 0x22C
    int n230;                               // 0x230
    int n234;                               // 0x234
    int n238;                               // 0x238
    int n23C;                               // 0x23C
    unsigned char n240;                     // 0x240
    char _unk0x241[0x7];
    unsigned char n248;                     // 0x248
    char _unk0x249[0xF];
    void* p258;                             // 0x258
    void* p260;                             // 0x260
    void* p268;                             // 0x268
    int n270;                               // 0x270
    int n274;                               // 0x274
    int n278;                               // 0x278
    int n27C;                               // 0x27C
};
struct Object_143F4CC30
{
    char _unk0x00[0x168];
    unsigned char n168;                 // 0x168
    char _unk0x169[0x57];
    unsigned char n1C0;                 // 0x1C0
    char _unk0x1C1[0x67];
    unsigned char n228;                 // 0x228
    char _unk0x229[0x7];
    unsigned char n230;                 // 0x230
    char _unk0x231[0x7];
    void* p238;                         // 0x238
    unsigned char n240;                 // 0x240
    char _unk0x241[0x7];
    unsigned char n248;                 // 0x248
    char _unk0x249[0xF];
    void* p258;                         // 0x258
    void* p260;                         // 0x260
    void* p268;                         // 0x268
    unsigned char n270;                 // 0x270
    char _unk0x271[0x7];
    unsigned char n278;                 // 0x278
};
struct Object_143F4CC30_1
{
    Object_143F4CC30_1() = default; Object_143F4CC30_1(int);
    int n00;                            // 0x00
    int _unk0x04;
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_143F4CC30_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143F4CC30_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143F4CC30_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143F4D930
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x57];
    unsigned char n1C0;                     // 0x1C0
    char _unk0x1C1[0x87];
    unsigned char n248;                     // 0x248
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
struct sub_0000000143F4D8D0
{
    sub_0000000143F4D8D0(void*);   // 0x0000000143F4D8D0
    ~sub_0000000143F4D8D0();   // 0x0000000143F4D9B0
    void* _unk0x00[1];
};

extern char g_00000001489C6E60[];   // 0x00000001489C6E60





// 0x0000000143F4C6C0
void* sub_0000000143F4C6C0()
{
#line 18 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SDHeadsUpPanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(("Panel")[0] == '\0' || sub_00000001415A73B0((void*)"Panel"), "(\"Panel\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"Panel\")", "TypeDesc for base type '" "Panel" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "background640", TYPE_NONE(3), 360, nullptr, 40, -1, -1 },
        { "background640Offsets", TYPE_NONE(0), 400, nullptr, 4, 10, 440 },
        { "background800", TYPE_NONE(3), 448, nullptr, 40, -1, -1 },
        { "background800Offsets", TYPE_NONE(0), 488, nullptr, 4, 10, 528 },
        { "solidFillColor", 4, 532, TYPE_OF("Color"), 16, -1, -1 },
        { "solidFillHeight", TYPE_NONE(0), 548, nullptr, 4, -1, -1 },
        { "statUpFloatingPos", 4, 552, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "skillUpFloatingPos", 4, 560, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "questAlert800Offset", 4, 568, TYPE_OF("IntPoint"), 8, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_0000000143F4D8D0 s_tType((void*)s_aFields);
    return &s_tType;
}

// 0x0000000143F4CC30
void sub_0000000143F4CC30(Object_143F4CC30* pArg1)
{
    unsigned char nLocal1 = pArg1->n240;
    pArg1->n240 = sub_00000001416CC840() == 1 ? 1 : 0;
    Object_143F4CC30_1 tLocal2;
    GetRect((Object_1415B0990*)pArg1, (Object_1415B0990_2*)(&tLocal2));
    if (pArg1->n240)
    {
        tLocal2.n08 = 800;
        void* pLocal3 = &pArg1->n248;
        sub_00000001415B6E90((Object_1415B6E90*)pLocal3, (char*)c_str(&pArg1->n1C0), 0);
    }
    else
    {
        tLocal2.n08 = 640;
        void* pLocal4 = &pArg1->n248;
        sub_00000001415B6E90((Object_1415B6E90*)pLocal4, (char*)c_str(&pArg1->n168), 0);
    }
    if (pArg1->p258)
    {
        void* pLocal5 = pArg1->p258;
        sub_0000000143F4DC10((Object_143F4DC10*)pLocal5, !pArg1->n240 ? true : false);
        void* pLocal6 = pArg1->p258;
        void* pLocal7 = pArg1->n240 ? (void*)(&pArg1->n270) : (void*)(&pArg1->n228);
        ((Object_1415B0AE0*)pLocal6)->sub_00000001415B0AE0((void**)pLocal7);
    }
    if (pArg1->p260)
    {
        void* pLocal8 = pArg1->p260;
        sub_0000000143F4DC10((Object_143F4DC10*)pLocal8, !pArg1->n240 ? true : false);
        void* pLocal9 = pArg1->p260;
        void* pLocal10 = pArg1->n240 ? (void*)(&pArg1->n278) : (void*)(&pArg1->n230);
        ((Object_1415B0AE0*)pLocal9)->sub_00000001415B0AE0((void**)pLocal10);
    }
    if (pArg1->p268 && nLocal1 != pArg1->n240)
    {
        void* pLocal11 = pArg1->p268;
        void* pLocal12;
        sub_0000000140728570(pLocal11, &pLocal12);
        void* pLocal14;
        if (pArg1->n240)
        {
            void* pLocal13 = pArg1->p238;
            pLocal14 = &pLocal13;
        }
        else
        {
            void* pLocal15 = sub_0000000141094DD0((Object_141094DD0_1*)(&pArg1->p238));
            pLocal14 = &pLocal15;
        }
        void* pLocal16 = pLocal14;
        void* pLocal17 = sub_00000001403576C0((Object_1403576C0_1*)(&pLocal12), (Object_1403576C0_2*)pLocal16);
        void* pLocal18 = pArg1->p268;
        ((Object_1415B0AE0*)pLocal18)->sub_00000001415B0AE0(&pLocal17);
    }
    tLocal2.n00 = -tLocal2.n08 / 2;
    void* left = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"Left");
#line 98 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SDHeadsUpPanel.cpp"
    D2_ASSERT_TEXT(left, "left");
    Object_143F4CC30_2 tLocal20;
    tLocal20.n00 = 0;
    tLocal20.n04 = tLocal2.n0C - sub_00000001408DC000(left);
    ((Object_1415B0AE0*)left)->sub_00000001415B0AE0((void**)(&tLocal20));
    void* middle = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"Middle");
#line 103 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SDHeadsUpPanel.cpp"
    D2_ASSERT_TEXT(middle, "middle");
    Object_143F4CC30_3 tLocal22;
    tLocal22.n00 = (tLocal2.n08 - sub_0000000140847840(middle)) / 2;
    tLocal22.n04 = tLocal2.n0C - sub_00000001408DC000(middle);
    ((Object_1415B0AE0*)middle)->sub_00000001415B0AE0((void**)(&tLocal22));
    void* right = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"Right");
#line 108 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SDHeadsUpPanel.cpp"
    D2_ASSERT_TEXT(right, "right");
    Object_143F4CC30_4 tLocal24;
    tLocal24.n00 = tLocal2.n08 - sub_0000000140847840(right);
    tLocal24.n04 = tLocal2.n0C - sub_00000001408DC000(right);
    ((Object_1415B0AE0*)right)->sub_00000001415B0AE0((void**)(&tLocal24));
    sub_00000001415B0A30((Object_1415B0A30*)pArg1, &tLocal2);
}

// 0x0000000143F4D6A0
void* sub_0000000143F4D6A0(Object_1415B5BF0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489C6E60;
    sub_0000000140339830(&pArg1->n168);
    pArg1->n1B8 = 0;
    sub_0000000140339830(&pArg1->n1C0);
    pArg1->n210 = 0;
    pArg1->f214 = 0.0f;
    pArg1->f218 = 0.0f;
    pArg1->f21C = 0.0f;
    pArg1->f220 = 1.0f;
    pArg1->n224 = 0;
    pArg1->n228 = 0;
    pArg1->n22C = 0;
    pArg1->n230 = 0;
    pArg1->n234 = 0;
    pArg1->n238 = 0;
    pArg1->n23C = 0;
    pArg1->n240 = 0;
    sub_000000014041C410(&pArg1->n248);
    pArg1->p258 = nullptr;
    pArg1->p260 = nullptr;
    pArg1->p268 = nullptr;
    pArg1->n270 = 0;
    pArg1->n274 = 0;
    pArg1->n278 = 0;
    pArg1->n27C = 0;
    return pArg1;
}

// 0x0000000143F4D930
float sub_0000000143F4D930(Object_143F4D930* pArg1)
{
    pArg1->p00 = g_00000001489C6E60;
    sub_00000001415B67F0(&pArg1->n248);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pArg1->n1C0));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pArg1->n168));
    return sub_00000001415B5CC0(pArg1);
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143F4C430
