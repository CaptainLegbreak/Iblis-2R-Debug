// Source/D2Client/UI/Widgets/AutoMapPanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 8 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include "D2Client/WidgetsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define TYPE_NONE(value) ((false ? [] {}() : (void)0), value)
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssertMessage(&site, message); }() && (__debugbreak(), 0))))

struct Object_14033A3B0;
struct Object_1403C38B0_1;
struct Object_14040D670;
struct Object_14069E330;
struct Object_14069F900;
struct Object_14069F900_1;
struct Object_1415B01F0;
struct Object_1415B0380_1;
struct Object_1415B5BF0;
struct Object_142A47E70;
struct Object_143F74790;
struct Object_143F74790_1;
struct Object_143F74790_2;
struct Object_143F74790_3;
struct Object_143F74790_4;
struct Object_143F74790_5;
struct Object_143F74790_6;
struct Object_143F74790_7;
struct Object_143F74790_8;
struct Object_143F74790_9;
struct Object_143F74AB0;
struct Object_143F74AB0_1;
struct Object_143F74AB0_2;
struct Object_143F74AB0_3;
struct Object_143F74AB0_4;
struct Object_143F74AB0_5;
struct Object_143F74D00;
struct Object_143F74D00_1;
struct Object_143F74D00_2;
struct Object_143F74D00_3;
struct Object_143F74D00_4;
struct Object_143F74D00_5;
struct Object_143F75A00;
struct Object_143F75A00_1;
struct Object_143F76870;
struct Owner_00000001413418C0;
struct Setting_0000000140093760;
struct TypeField;
struct Type_143F76280;
struct Widget;


struct Object_143F74790_1
{
    long long _unk0x00[162];
};
struct Object_143F74790
{
    char _unk0x00[0x168];
    Object_143F74790_1 a168[4];
    char _unk0x15A8[0x2C];
    int n15D4;                          // 0x15D4
    int n15D8;                          // 0x15D8
    float f15DC;                        // 0x15DC
};
struct Object_143F74790_3
{
    long long _unk0x00[6];
};
struct Object_143F74790_2
{
    Object_143F74790_3 a00[4];
};
struct Object_143F74790_4
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27F];
    int n280;                           // 0x280
    char _unk0x284[0x4];
    unsigned char n288;                 // 0x288
    char _unk0x289[0x27F];
    int n508;                           // 0x508
};
struct Object_143F74790_5
{
    void* _unk0x00[2];
};
struct Object_143F74790_6
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_143F74790_7
{
    void* _unk0x00[3];
};
struct Object_143F74790_8
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_143F74790_9
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_143F74AB0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_143F74AB0_1
{
    char _unk0x00[0x90];
};
struct Object_143F74AB0_2
{
    char _unk0x00[0x90];
};
struct Object_143F74AB0_3
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x24];
};
struct Object_143F74AB0_4
{
    char _unk0x00[0x90];
};
struct Object_143F74AB0_5
{
    char _unk0x00[0x90];
};
struct Object_143F74D00
{
    void* _unk0x00[2];
};
struct Object_143F74D00_1
{
    float f00;                          // 0x00
};
struct Object_143F74D00_2
{
    void* _unk0x00[2];
};
struct Object_143F74D00_3
{
    char _unk0x00[0x15A8];
    float f15A8;                        // 0x15A8
    float f15AC;                        // 0x15AC
    char _unk0x15B0[0x4];
    float f15B4;                        // 0x15B4
    float f15B8;                        // 0x15B8
    float f15BC;                        // 0x15BC
    float f15C0;                        // 0x15C0
};
struct Object_143F74D00_4
{
    void* _unk0x00[2];
};
struct Object_143F74D00_5
{
    int n00;                            // 0x00
    int _unk0x04;
};
struct Object_143F75A00
{
    char _unk0x00[0x48];
    long long n48;                          // 0x48
    char _unk0x50[0x1560];
    float f15B0;                            // 0x15B0
    char _unk0x15B4[0x10];
    unsigned char n15C4;                    // 0x15C4
    char _unk0x15C5[0x7];
    unsigned char n15CC;                    // 0x15CC
    char _unk0x15CD[0x13];
    bool b15E0;                             // 0x15E0
};
struct Object_143F75A00_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_143F76870
{
    char aData[0x15E8];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_143F76870(void* pFirst, void* pSecond);   // 0x0000000143F76280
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
struct Type_143F76280
{
    void* p00;                          // 0x00
    char _unk0x08[0x160];
    unsigned char n168;                 // 0x168
    char _unk0x169[0x143F];
    float f15A8;                        // 0x15A8
    float f15AC;                        // 0x15AC
    float f15B0;                        // 0x15B0
    float f15B4;                        // 0x15B4
    float f15B8;                        // 0x15B8
    float f15BC;                        // 0x15BC
    float f15C0;                        // 0x15C0
    unsigned char n15C4;                // 0x15C4
    char _unk0x15C5[0x7];
    unsigned char n15CC;                // 0x15CC
    char _unk0x15CD[0x7];
    int n15D4;                          // 0x15D4
    int n15D8;                          // 0x15D8
    float f15DC;                        // 0x15DC
    unsigned char n15E0;                // 0x15E0
};
struct Widget
{


    void OnMessage(void*);   // 0x00000001415B04B0
    void Draw_1415B0380();   // 0x00000001415B0380
    void* GetBoundingRectOfChildren(void*);   // 0x00000001415B0740
};
struct sub_0000000143F76520
{
    sub_0000000143F76520(void*);   // 0x0000000143F76520
    ~sub_0000000143F76520();   // 0x0000000143F76680
    void* _unk0x00[1];
};

extern char g_00000001489CE570[];   // 0x00000001489CE570
extern char g_00000001489CE3B8[];   // 0x00000001489CE3B8

namespace StringSets_140C3E810
{
void StringSets_140C3E810(void*);   // 0x0000000143F76480
// iblis: differs the object is seen here through a placeholder type of this unit
}

void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0

Object_143F76870* sub_0000000143F76870(void* pOwner, void* pFirst, void* pSecond);


// 0x0000000143F74790
void sub_0000000143F74790(Object_143F74790* pArg1)
{
    Object_143F74790_2 tLocal1;
    VectorConstructorIterator((long long)(&tLocal1), 48, 4, (void(*)(void*))sub_0000000143F76440);
    int nLocal2 = 0;
    for (; nLocal2 < 4; ++nLocal2)
    {
        Object_143F74790_4* pLocal3 = (Object_143F74790_4*)(&pArg1->a168[nLocal2]);
        Object_143F74790_9* pLocal4 = (Object_143F74790_9*)(&tLocal1.a00[nLocal2]);
#line 46 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\AutoMapPanel.cpp"
        D2_ASSERT_TEXT(pLocal3->n280 > 0, "currIn.numPaths > 0");
        Object_143F74790_5 tLocal5;
        sub_0000000143F76240(&tLocal5, &pLocal3->n00, (void*)(long long)pLocal3->n280);
        void* pLocal6 = &tLocal5;
        Object_143F74790_6* pLocal7 = (Object_143F74790_6*)sub_0000000143F768E0(pLocal6);
        void* pLocal8 = sub_0000000143F76900(pLocal6);
        for (; pLocal7 != pLocal8; pLocal7 = (Object_143F74790_6*)(&pLocal7->n28))
        {
            void* pLocal9 = pLocal7;
#line 50 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\AutoMapPanel.cpp"
            D2_ASSERT_TEXT(!sub_00000001403975D0(pLocal9), "!path.empty()");
            void* pLocal10 = pLocal4;
            sub_00000001403C38B0((Object_1403C38B0_1*)pLocal10, pLocal9);
        }
        Object_143F74790_7 tLocal11;
        sub_0000000143F76240(&tLocal11, &pLocal3->n288, (void*)(long long)pLocal3->n508);
        void* pLocal12 = &tLocal11;
        Object_143F74790_8* pLocal13 = (Object_143F74790_8*)sub_0000000143F768E0(pLocal12);
        void* pLocal14 = sub_0000000143F76900(pLocal12);
        for (; pLocal13 != pLocal14; pLocal13 = (Object_143F74790_8*)(&pLocal13->n28))
        {
            void* pLocal15 = pLocal13;
#line 56 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\AutoMapPanel.cpp"
            D2_ASSERT_TEXT(!sub_00000001403975D0(pLocal15), "!miniPath.empty()");
            void* pLocal16 = &pLocal4->n18;
            sub_00000001403C38B0((Object_1403C38B0_1*)pLocal16, pLocal15);
        }
    }
    sub_0000000140411250(sub_0000000143F76230(&tLocal1));
    sub_0000000140411300(pArg1->n15D4, pArg1->n15D8);
    sub_0000000140411330(pArg1->f15DC);
    sub_00000001415B01F0((Object_1415B01F0*)pArg1);
    VectorDestructorIterator((long long)(&tLocal1), 48, 4, (void(*)(void*))sub_0000000143F765D0);
}

// 0x0000000143F74AB0
void sub_0000000143F74AB0(Object_143F75A00* pArg1, Object_143F74AB0* pArg2)
{
    Object_143F74AB0* pLocal1 = pArg2;
    Object_143F74AB0_1 tLocal2;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680_Arg(&tLocal2, (void*)"InputMessage", (void*)12)))
    {
        Object_143F74AB0_2 tLocal3;
        void* pLocal4;
        if ((pLocal4 = &pArg2->n88, sub_00000001403670A0(pLocal4, sub_000000014035B680_Arg(&tLocal3, (void*)"KeyDown", (void*)7))) && !sub_000000014158EA50())
        {
            Object_143F74AB0_3 tLocal5;
            tLocal5 = *(Object_143F74AB0_3*)sub_0000000140699530(pArg2);
            switch (tLocal5.n10)
            {
            case 37:
                sub_00000001404111D0();
                sub_000000014158F900();
                break;
            case 39:
                sub_00000001404111F0();
                sub_000000014158F900();
                break;
            case 38:
                sub_00000001404111B0();
                sub_000000014158F900();
                break;
            case 40:
                sub_0000000140411190();
                sub_000000014158F900();
                break;
            case 35:
                sub_0000000140411210();
                sub_000000014158F900();
            }
        }
    }
    else
    {
        Object_143F74AB0* pLocal6 = pArg2;
        Object_143F74AB0_4 tLocal7;
        Object_143F74AB0_5 tLocal8;
        void* pLocal9;
        if (sub_00000001403670A0(pLocal6, sub_000000014035B680_Arg(&tLocal8, (void*)"SystemMessage", (void*)13)) && (pLocal9 = &pArg2->n88, sub_00000001403670A0(pLocal9, sub_000000014035B680_Arg(&tLocal7, (void*)"ResolutionChanged", (void*)17))))
            sub_0000000143F75A00(pArg1, 1);
    }
    ((Widget*)pArg1)->OnMessage(pArg2);
}

// 0x0000000143F74CC0
void sub_0000000143F74CC0(Owner_00000001413418C0* pArg1)
{
    if (sub_0000000140412B80() == 1)
        sub_0000000143F75A00((Object_143F75A00*)pArg1, 0);
    Update_1415B02A0((Object_1415B02A0_1*)pArg1);
}

// 0x0000000143F74D00
void AutoMapPanel_Draw(Object_143F74D00_3* pArg1)
{
    Object_143F74D00 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_00000001489CE570, 1);
    float fLocal2 = 1.0f;
    float fLocal3 = 0.0f;
    float fLocal4 = (float)sub_0000000142A47E70((Object_142A47E70*)AutomapFadeAllOpacity()) / 100.0f;
    float fLocal5 = ((Object_143F74D00_1*)sub_0000000140539080(&fLocal4, &fLocal3, &fLocal2))->f00;
    if (sub_0000000140412B80() == 1)
    {
        Object_143F74D00_2 tLocal6;
        sub_000000014069E3F0(pArg1, &tLocal6);
        void* pLocal7;
        sub_000000014069F900((Object_14069F900_1*)(&tLocal6), (Object_14069F900*)(&pLocal7));
        float aLocal8[] = { sub_000000014069E380((Object_14069E330*)pArg1) * pArg1->f15AC, pArg1->f15B4, pArg1->f15B8, pArg1->f15BC, pArg1->f15C0, fLocal5 };
        sub_0000000140411890(&tLocal6, &pLocal7, aLocal8);
    }
    else
    {
        void* pLocal9 = sub_000000014158F130();
        void* pLocal10 = sub_000000014158F190();
        Object_143F74D00_4 tLocal11;
        sub_000000014040D670((Object_14040D670*)(&tLocal11), pLocal9, pLocal10);
        Object_143F74D00_5 tLocal12;
        sub_000000014069F900((Object_14069F900_1*)(&tLocal11), (Object_14069F900*)(&tLocal12));
        switch (sub_00000001403F2ED0())
        {
        case 1:
            tLocal12.n00 -= sub_0000000140348780() / 4;
            break;
        case 2:
            tLocal12.n00 += sub_0000000140348780() / 4;
        }
        float aLocal13[] = { sub_000000014069E380((Object_14069E330*)pArg1) * pArg1->f15A8, pArg1->f15B4, pArg1->f15B8, pArg1->f15BC, pArg1->f15C0, fLocal5 };
        sub_0000000140411890(&tLocal11, &tLocal12, aLocal13);
    }
    Draw_1415B0380((Object_1415B0380_1*)pArg1);
    sub_000000014033AAB0(&tLocal1);
}

// 0x0000000143F74FE0
void* sub_0000000143F74FE0()
{
#line 36 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\AutoMapPanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(("Panel")[0] == '\0' || sub_00000001415A73B0((void*)"Panel"), "(\"Panel\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"Panel\")", "TypeDesc for base type '" "Panel" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "tilesDefaultFilename", TYPE_NONE(3), 360, nullptr, 40, 16, 1000 },
        { "miniTilesDefaultFilename", TYPE_NONE(3), 1008, nullptr, 40, 16, 1648 },
        { "tilesAct2TownFilename", TYPE_NONE(3), 1656, nullptr, 40, 16, 2296 },
        { "miniTilesAct2TownFilename", TYPE_NONE(3), 2304, nullptr, 40, 16, 2944 },
        { "tilesAct4TownFilename", TYPE_NONE(3), 2952, nullptr, 40, 16, 3592 },
        { "miniTilesAct4TownFilename", TYPE_NONE(3), 3600, nullptr, 40, 16, 4240 },
        { "tilesAct5TownFilename", TYPE_NONE(3), 4248, nullptr, 40, 16, 4888 },
        { "miniTilesAct5TownFilename", TYPE_NONE(3), 4896, nullptr, 40, 16, 5536 },
        { "tileScale", TYPE_NONE(2), 5544, nullptr, 4, -1, -1 },
        { "miniTileScale", TYPE_NONE(2), 5548, nullptr, 4, -1, -1 },
        { "miniScreenSizeFraction", TYPE_NONE(2), 5552, nullptr, 4, -1, -1 },
        { "maxOpacity", TYPE_NONE(2), 5556, nullptr, 4, -1, -1 },
        { "highOpacity", TYPE_NONE(2), 5560, nullptr, 4, -1, -1 },
        { "lowOpacity", TYPE_NONE(2), 5564, nullptr, 4, -1, -1 },
        { "minOpacity", TYPE_NONE(2), 5568, nullptr, 4, -1, -1 },
        { "miniOffsetLeft", 4, 5572, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "miniOffsetRight", 4, 5580, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "unitLabelFont", 5, 5588, TYPE_OF("EFONTTYPE"), 4, -1, -1 },
        { "unitLabelOffset", TYPE_NONE(0), 5592, nullptr, 4, -1, -1 },
        { "unitLabelBackgroundOpacity", TYPE_NONE(2), 5596, nullptr, 4, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_0000000143F76520 s_tType((void*)s_aFields);
    return &s_tType;
}

// 0x0000000143F75A00
void sub_0000000143F75A00(Object_143F75A00* pArg1, unsigned char nArg2)
{
    bool bLocal1 = sub_00000001404122C0() || sub_00000001403F2ED0() == 1;
    if (nArg2 || bLocal1 != pArg1->b15E0)
    {
        pArg1->b15E0 = bLocal1;
        Object_143F75A00_1 tLocal2;
        tLocal2.f00 = bLocal1 ? 0.0f : 1.0f;
        tLocal2.f04 = 0.0f;
        pArg1->n48 = *(long long*)&tLocal2;
        void* pLocal3 = sub_0000000140348800();
        void* pLocal4 = sub_000000014041CE20(&pLocal3, pArg1->f15B0);
        sub_00000001415B4760(pArg1, &pLocal4);
        void* pLocal5 = bLocal1 ? &pArg1->n15C4 : &pArg1->n15CC;
        sub_00000001415B0AE0(pArg1, pLocal5);
        if (!bLocal1)
        {
            int nLocal6 = sub_00000001406BBDB0(pArg1);
            sub_00000001415B0BC0(pArg1, nLocal6 - sub_0000000140847840(pArg1));
        }
    }
}

// 0x0000000143F76280
void* sub_0000000143F76280(Type_143F76280* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0((Object_1415B5BF0*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489CE3B8;
    VectorConstructorIterator((long long)(&pArg1->n168), 0x510, 4, (void(*)(void*))StringSets_140C3E810::StringSets_140C3E810);
    pArg1->f15A8 = 1.0f;
    pArg1->f15AC = 1.0f;
    pArg1->f15B0 = 0.0f;
    pArg1->f15B4 = 0.5f;
    pArg1->f15B8 = 0.375f;
    pArg1->f15BC = 0.25f;
    pArg1->f15C0 = 0.125f;
    __stosb((unsigned char*)(&pArg1->n15C4), 0, 8);
    __stosb((unsigned char*)(&pArg1->n15CC), 0, 8);
    pArg1->n15D4 = 6;
    pArg1->n15D8 = 10;
    pArg1->f15DC = 0.0f;
    pArg1->n15E0 = 0;
    return pArg1;
}

// 0x0000000143F76870
Object_143F76870* sub_0000000143F76870(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_143F76870(pFirst, pSecond);
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143F76480, 0x0000000143F76580, 0x0000000143F76610, 0x0000000143F767B0
