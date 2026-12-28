// Source/D2Client/UI/Widgets/BordersPanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 6 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <intrin.h>
#include "D2UI/UISystem.h"
#include "D2Assert.h"
#include "D2Client/WidgetsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140484C00(&site, message); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE_sub_000000014037A990(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014037A990(&site, message); }() && (__debugbreak(), 0))))
#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define TYPE_NONE(value) ((false ? [] {}() : (void)0), value)

struct D2AssertSite;
struct Interface_140896890;
struct Interface_140896890_1;
struct Interface_140896890_2;
struct Interface_140896890_3;
struct Object_14033A3B0;
struct Object_14040DD50;
struct Object_14069E5D0;
struct Object_140896730;
struct Object_140896890;
struct Object_140896890_1;
struct Object_140896890_2;
struct Object_140896890_3;
struct Object_140896890_4;
struct Object_140896890_5;
struct Object_140896890_6;
struct Object_1408978B0;
struct Object_140897AB0;
struct Object_1415B0380_1;
struct Object_1415B16D0;
struct Object_1415B5BF0;
struct Object_1415B6B30;
struct Object_1415B6B30_1;
struct Object_1415B6E90;
struct Object_1415B7510;
struct TypeField;
struct Widget;
struct sub_00000001415F2B80_Object;


struct Interface_140896890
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
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};
struct Interface_140896890_1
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
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};
struct Interface_140896890_2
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
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};
struct Interface_140896890_3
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
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};
struct Object_140896730
{
    char _unk0x00[0x168];
    unsigned char n168;                 // 0x168
    char _unk0x169[0x87];
    unsigned char n1F0;                 // 0x1F0
    char _unk0x1F1[0xF];
    void* p200;                         // 0x200
    void* p208;                         // 0x208
    void* p210;                         // 0x210
    void* p218;                         // 0x218
};
struct Object_140896890
{
    void* _unk0x00[2];
};
struct Object_140896890_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x187];
    unsigned char n190;                 // 0x190
    char _unk0x191[0x27];
    int n1B8;                           // 0x1B8
    int n1BC;                           // 0x1BC
    unsigned char n1C0;                 // 0x1C0
    char _unk0x1C1[0x27];
    int n1E8;                           // 0x1E8
    int n1EC;                           // 0x1EC
    unsigned char n1F0;                 // 0x1F0
    char _unk0x1F1[0xF];
    void* p200;                         // 0x200
    void* p208;                         // 0x208
    void* p210;                         // 0x210
    void* p218;                         // 0x218
};
struct Object_140896890_2
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0x94];
};
struct Object_140896890_3
{
    void* _unk0x00[2];
};
struct Object_140896890_4
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_140896890_5
{
    void* _unk0x00[2];
};
struct Object_140896890_6
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1408978B0
{
    char _unk0x00[0x168];
    unsigned char n168;                 // 0x168
    char _unk0x9D1[0x87];
    unsigned char n1F0;                 // 0x1F0
};
struct Object_140897AB0
{
    char aData[0x220];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_140897AB0(void* pFirst, void* pSecond);   // 0x00000001408976F0
};
struct Object_1415B5BF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x27];
    unsigned char n190;                     // 0x190
    char _unk0x191[0x27];
    int n1B8;                               // 0x1B8
    int n1BC;                               // 0x1BC
    unsigned char n1C0;                     // 0x1C0
    char _unk0x1C1[0x27];
    int n1E8;                               // 0x1E8
    int n1EC;                               // 0x1EC
    unsigned char n1F0;                     // 0x1F0
    char _unk0x1F1[0xF];
    void* p200;                             // 0x200
    void* p208;                             // 0x208
    void* p210;                             // 0x210
    void* p218;                             // 0x218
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
struct sub_0000000140897850
{
    sub_0000000140897850(void*);   // 0x0000000140897850
    ~sub_0000000140897850();   // 0x0000000140897900
    void* _unk0x00[1];
};

extern char g_0000000145CA3538[];   // 0x0000000145CA3538
extern char g_0000000145CA3280[];   // 0x0000000145CA3280



Object_140897AB0* sub_0000000140897AB0(void* pOwner, void* pFirst, void* pSecond);

extern "C" unsigned long long strlen(const char*);

// 0x0000000140896730
void sub_0000000140896730(Object_140896730* pArg1)
{
    void* pLocal1 = &pArg1->n1F0;
    sub_00000001415B6E90((Object_1415B6E90*)pLocal1, (char*)c_str(&pArg1->n168), 0);
    pArg1->p208 = FindDescendant((Widget*)pArg1, "RightClickCatcher");
    pArg1->p200 = FindDescendant((Widget*)pArg1, "LeftClickCatcher");
#line 23 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BordersPanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(pArg1->p200 && pArg1->p208, "m_leftClickCatcher && m_rightClickCatcher", "Panel borders need click catchers");
    pArg1->p210 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"LeftAnchor");
    pArg1->p218 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"RightAnchor");
#line 28 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BordersPanel.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_000000014037A990((!UISystem::GetRenderingToHD() || (pArg1->p210 && pArg1->p218)), "m_leftBorderHD && m_rightBorderHD", "HD panel borders are not valid");
    sub_00000001415B01F0((Object_1415B01F0*)((sub_00000001415F2B80_Object*)pArg1));
}

// 0x0000000140896890
void BordersPanel_Draw(Object_140896890_1* pArg1)
{
    Object_140896890 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145CA3538, 1);
    unsigned long long nLocal2 = strlen((const char*)c_str(&pArg1->n08));
    void* pLocal3 = c_str(&pArg1->n08);
    sub_000000014069E5D0((Object_14069E5D0*)(&tLocal1), pLocal3, nLocal2);
    bool nLocal4 = sub_00000001403F2ED0() == 2 || sub_00000001403F2ED0() == 3;
    bool nLocal5 = sub_00000001403F2ED0() == 1 || sub_00000001403F2ED0() == 3;
    if (pArg1->p210 && pArg1->p218)
    {
        ((Interface_140896890*)pArg1->p210)->vf9((unsigned char)nLocal4);
        ((Interface_140896890*)pArg1->p210)->vf10((unsigned char)nLocal4);
        ((Interface_140896890_1*)pArg1->p218)->vf9((unsigned char)nLocal5);
        ((Interface_140896890_1*)pArg1->p218)->vf10((unsigned char)nLocal5);
    }
    else
    {
        if (sub_00000001416CC840() == 1)
        {
            Object_140896890_2 tLocal6;
            sub_000000014040DD50((Object_14040DD50*)(&tLocal6));
            if (nLocal4)
            {
                tLocal6.n18 = pArg1->n1BC;
                Object_140896890_3 tLocal7;
                sub_00000001408976B0(&tLocal7, &pArg1->n190, (void*)(long long)pArg1->n1B8);
                void* pLocal8 = &tLocal7;
                Object_140896890_4* pLocal9 = (Object_140896890_4*)sub_0000000140897B20(pLocal8);
                void* pLocal10 = sub_0000000140897B40(pLocal8);
                for (; pLocal9 != pLocal10; pLocal9 = (Object_140896890_4*)(&pLocal9->n08))
                {
                    void* pLocal11 = pLocal9;
                    void* pLocal12 = &pArg1->n1F0;
                    sub_00000001415B6B30((Object_1415B6B30*)pLocal12, (Object_1415B6B30_1*)pLocal11, (Object_1415B7510*)(&tLocal6), 1.0f);
                    ++tLocal6.n18;
                }
            }
            if (nLocal5)
            {
                tLocal6.n18 = pArg1->n1EC;
                Object_140896890_5 tLocal13;
                sub_00000001408976B0(&tLocal13, &pArg1->n1C0, (void*)(long long)pArg1->n1E8);
                void* pLocal14 = &tLocal13;
                Object_140896890_6* pLocal15 = (Object_140896890_6*)sub_0000000140897B20(pLocal14);
                void* pLocal16 = sub_0000000140897B40(pLocal14);
                for (; pLocal15 != pLocal16; pLocal15 = (Object_140896890_6*)(&pLocal15->n08))
                {
                    void* pLocal17 = pLocal15;
                    void* pLocal18 = &pArg1->n1F0;
                    sub_00000001415B6B30((Object_1415B6B30*)pLocal18, (Object_1415B6B30_1*)pLocal17, (Object_1415B7510*)(&tLocal6), 1.0f);
                    ++tLocal6.n18;
                }
            }
            ((Interface_140896890_2*)pArg1->p200)->vf9((unsigned char)nLocal4);
            ((Interface_140896890_2*)pArg1->p200)->vf10((unsigned char)nLocal4);
            ((Interface_140896890_3*)pArg1->p208)->vf9((unsigned char)nLocal5);
            ((Interface_140896890_3*)pArg1->p208)->vf10((unsigned char)nLocal5);
        }
        else
        {
            ((Interface_140896890_2*)pArg1->p200)->vf9(0);
            ((Interface_140896890_2*)pArg1->p200)->vf10(0);
            ((Interface_140896890_3*)pArg1->p208)->vf9(0);
            ((Interface_140896890_3*)pArg1->p208)->vf10(0);
        }
    }
    Draw_1415B0380((Object_1415B0380_1*)pArg1);
    sub_000000014033AAB0(&tLocal1);
}

#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssertMessage(&site, message); }() && (__debugbreak(), 0))))
// 0x0000000140896F40
void* sub_0000000140896F40()
{
#line 15 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BordersPanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(("Panel")[0] == '\0' || sub_00000001415A73B0((void*)"Panel"), "(\"Panel\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"Panel\")", "TypeDesc for base type '" "Panel" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "filename", TYPE_NONE(3), 360, nullptr, 40, -1, -1 },
        { "leftPositions", 4, 400, TYPE_OF("IntPoint"), 8, 5, 440 },
        { "leftStartFrame", TYPE_NONE(0), 444, nullptr, 4, -1, -1 },
        { "rightPositions", 4, 448, TYPE_OF("IntPoint"), 8, 5, 488 },
        { "rightStartFrame", TYPE_NONE(0), 492, nullptr, 4, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_0000000140897850 s_tType((void*)s_aFields);
    return &s_tType;
}
#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140484C00(&site, message); }() && (__debugbreak(), 0))))

// 0x00000001408976F0
void* sub_00000001408976F0(Object_1415B5BF0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145CA3280;
    sub_0000000140339830(&pArg1->n168);
    __stosb((unsigned char*)(&pArg1->n190), 0, 40);
    pArg1->n1B8 = 0;
    pArg1->n1BC = 0;
    __stosb((unsigned char*)(&pArg1->n1C0), 0, 40);
    pArg1->n1E8 = 0;
    pArg1->n1EC = 0;
    sub_000000014041C410(&pArg1->n1F0);
    pArg1->p200 = nullptr;
    pArg1->p208 = nullptr;
    pArg1->p210 = nullptr;
    pArg1->p218 = nullptr;
    return pArg1;
}

// 0x00000001408978B0
void sub_00000001408978B0(Object_1408978B0* pArg1)
{
    sub_00000001415B67F0(&pArg1->n1F0);
    FreeBuffer(&pArg1->n168);
    sub_00000001415B5CC0(pArg1);
}

// 0x0000000140897AB0
Object_140897AB0* sub_0000000140897AB0(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_140897AB0(pFirst, pSecond);
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x00000001408979F0
