// Source/D2Client/UI/Widgets/SDHeadsUpPanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 4 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "tracy/Tracy.hpp"
#include "bc/assert.h"
#include "D2Client/WidgetsPrivate.h"
#include "D2UI/Widgets.h"
#include "D2Client/Types.h"

#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define TYPE_NONE(value) ((false ? [] {}() : (void)0), value)

struct Buffer;
struct Object_1403576C0_1;
struct Object_1403576C0_2;
struct Object_1415B0AE0;
struct Object_1415B5BF0;
struct Object_143F4CC30_1;
struct Object_143F4CC30_2;
struct Object_143F4CC30_3;
struct Object_143F4CC30_4;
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


struct Object_14040DD50;
struct Object_1415B6E30;
struct Object_143F4C430
{
    union
    {
        struct
        {
            int n00;                    // 0x00
            int n04;                    // 0x04
            int n08;                    // 0x08
            int n0C;                    // 0x0C
        };
        void* _unk0x00[2];
    };
};
struct Object_143F4C430_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143F4C430_4
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0x94];
};
struct Object_143F4C430_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x187];
    unsigned char n190;                 // 0x190
    char _unk0x191[0x27];
    int n1B8;                           // 0x1B8
    char _unk0x1BC[0x2C];
    unsigned char n1E8;                 // 0x1E8
    char _unk0x1E9[0x27];
    int n210;                           // 0x210
    unsigned char n214;                 // 0x214
    char _unk0x215[0xF];
    int n224;                           // 0x224
    char _unk0x228[0x18];
    unsigned char n240;                 // 0x240
    char _unk0x241[0x7];
    unsigned char n248;                 // 0x248
};
struct Object_143F4C430_2
{
    long long _unk0x00[2];
};

// 0x0000000143F4C430
void SDHeadsUpPanel::Draw() const
{
    Object_143F4C430 tRect;
    void* pLocal1;
    void* pLocal5;
    Object_143F4C430_3 tPoint;
    Object_143F4C430_4 tOptions;
#line 116 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SDHeadsUpPanel.cpp"
    ZoneScoped;
    ZoneText((const char*)c_str(&((Object_143F4C430_1*)this)->n08), strlen((const char*)c_str(&((Object_143F4C430_1*)this)->n08)));
    sub_000000014069E3F0((void*)this, &tRect);
    if (((Object_143F4C430_1*)this)->n224 > 0)
    {
        unsigned char nLocal2 = (unsigned char)((bool(*)(Object_143F4C430_2))sub_00000001416D3C60)(*(Object_143F4C430_2*)&((Object_143F4C430_1*)this)->n214);
        sub_0000000141002B60(tRect.n00, tRect.n04 + tRect.n0C - ((Object_143F4C430_1*)this)->n224, tRect.n00 + tRect.n08, tRect.n04 + tRect.n0C, nLocal2, 5, 1);
    }
    if (sub_00000001415B6E30((Object_1415B6E30*)(&((Object_143F4C430_1*)this)->n248)))
    {
        int nLocal3;
        if (((Object_143F4C430_1*)this)->n240)
        {
            pLocal1 = &((Object_143F4C430_1*)this)->n1E8;
            nLocal3 = ((Object_143F4C430_1*)this)->n210;
        }
        else
        {
            pLocal1 = &((Object_143F4C430_1*)this)->n190;
            nLocal3 = ((Object_143F4C430_1*)this)->n1B8;
        }
        sub_000000014040DD50((Object_14040DD50*)(&tOptions));
        int nLocal4 = 0;
        for (; nLocal4 < nLocal3; ++nLocal4)
        {
            tOptions.n18 = nLocal4;
            pLocal5 = &((Object_143F4C430_1*)this)->n248;
            tPoint.n00 = tRect.n00 + ((int*)pLocal1)[nLocal4];
            tPoint.n04 = tRect.n04;
            sub_00000001415B6B30((Object_1415B69A0*)pLocal5, (Object_1415B6B30_1*)(&tPoint), (Object_1415B7510*)(&tOptions), 1.0f);
        }
    }
    ((SDHeadsUpPanel*)this)->Draw_1415B0380();
}

// 0x0000000143F4C6C0
void* sub_0000000143F4C6C0()
{
#line 18 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SDHeadsUpPanel.cpp"
    BC_ASSERT_TEXT(("Panel")[0] == '\0' || sub_00000001415A73B0((void*)"Panel"), "(\"Panel\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"Panel\")", "TypeDesc for base type '" "Panel" "' not found! Check the registration order?");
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
void sub_0000000143F4CC30(SDHeadsUpPanel* pThis)
{
    unsigned char nLocal1 = pThis->n240;
    pThis->n240 = sub_00000001416CC840() == 1 ? 1 : 0;
    Object_143F4CC30_1 tLocal2;
    GetRect(pThis, (D2RectStrc*)(&tLocal2));
    if (pThis->n240)
    {
        tLocal2.n08 = 800;
        void* pLocal3 = &pThis->n248;
        sub_00000001415B6E90((Object_1415B69A0*)pLocal3, (char*)c_str(&pThis->m_background800.pData), 0);
    }
    else
    {
        tLocal2.n08 = 640;
        void* pLocal4 = &pThis->n248;
        sub_00000001415B6E90((Object_1415B69A0*)pLocal4, (char*)c_str(&pThis->m_background640.pData), 0);
    }
    if (pThis->p258)
    {
        void* pLocal5 = pThis->p258;
        sub_0000000143F4DC10((Widget*)pLocal5, !pThis->n240 ? true : false);
        void* pLocal6 = pThis->p258;
        void* pLocal7 = pThis->n240 ? (void*)(&pThis->n270) : (void*)(&pThis->m_statUpFloatingPos.x);
        ((Object_1415B0AE0*)pLocal6)->sub_00000001415B0AE0((void**)pLocal7);
    }
    if (pThis->p260)
    {
        void* pLocal8 = pThis->p260;
        sub_0000000143F4DC10((Widget*)pLocal8, !pThis->n240 ? true : false);
        void* pLocal9 = pThis->p260;
        void* pLocal10 = pThis->n240 ? (void*)(&pThis->n278) : (void*)(&pThis->m_skillUpFloatingPos.x);
        ((Object_1415B0AE0*)pLocal9)->sub_00000001415B0AE0((void**)pLocal10);
    }
    if (pThis->p268 && nLocal1 != pThis->n240)
    {
        void* pLocal11 = pThis->p268;
        void* pLocal12;
        sub_0000000140728570(pLocal11, &pLocal12);
        void* pLocal14;
        if (pThis->n240)
        {
            void* pLocal13 = (void*&)pThis->m_questAlert800Offset;
            pLocal14 = &pLocal13;
        }
        else
        {
            void* pLocal15 = sub_0000000141094DD0((D2PointStrc*)(&pThis->m_questAlert800Offset));
            pLocal14 = &pLocal15;
        }
        void* pLocal16 = pLocal14;
        void* pLocal17 = sub_00000001403576C0((Object_1403576C0_1*)(&pLocal12), (Object_1403576C0_2*)pLocal16);
        void* pLocal18 = pThis->p268;
        ((Object_1415B0AE0*)pLocal18)->sub_00000001415B0AE0(&pLocal17);
    }
    tLocal2.n00 = -tLocal2.n08 / 2;
    void* left = sub_00000001415B16D0(pThis, (void*)"Left");
#line 98 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SDHeadsUpPanel.cpp"
    BC_ASSERT(left);
    Object_143F4CC30_2 tLocal20;
    tLocal20.n00 = 0;
    tLocal20.n04 = tLocal2.n0C - sub_00000001408DC000(left);
    ((Object_1415B0AE0*)left)->sub_00000001415B0AE0((void**)(&tLocal20));
    void* middle = sub_00000001415B16D0(pThis, (void*)"Middle");
#line 103 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SDHeadsUpPanel.cpp"
    BC_ASSERT(middle);
    Object_143F4CC30_3 tLocal22;
    tLocal22.n00 = (tLocal2.n08 - sub_0000000140847840(middle)) / 2;
    tLocal22.n04 = tLocal2.n0C - sub_00000001408DC000(middle);
    ((Object_1415B0AE0*)middle)->sub_00000001415B0AE0((void**)(&tLocal22));
    void* right = sub_00000001415B16D0(pThis, (void*)"Right");
#line 108 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SDHeadsUpPanel.cpp"
    BC_ASSERT(right);
    Object_143F4CC30_4 tLocal24;
    tLocal24.n00 = tLocal2.n08 - sub_0000000140847840(right);
    tLocal24.n04 = tLocal2.n0C - sub_00000001408DC000(right);
    ((Object_1415B0AE0*)right)->sub_00000001415B0AE0((void**)(&tLocal24));
    sub_00000001415B0A30(pThis, &tLocal2);
}

// 0x0000000143F4D6A0
void* sub_0000000143F4D6A0(SDHeadsUpPanel* pThis, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pThis, pArg2, pArg3);
    (void*&)pThis->pVTable = g_00000001489C6E60;
    sub_0000000140339830(&pThis->m_background640.pData);
    (int&)pThis->m_background640OffsetsCount = 0;
    sub_0000000140339830(&pThis->m_background800.pData);
    (int&)pThis->m_background800OffsetsCount = 0;
    pThis->m_solidFillColor.r = 0.0f;
    pThis->m_solidFillColor.g = 0.0f;
    pThis->m_solidFillColor.b = 0.0f;
    pThis->m_solidFillColor.a = 1.0f;
    pThis->m_solidFillHeight = 0;
    pThis->m_statUpFloatingPos.x = 0;
    pThis->m_statUpFloatingPos.y = 0;
    pThis->m_skillUpFloatingPos.x = 0;
    pThis->m_skillUpFloatingPos.y = 0;
    pThis->m_questAlert800Offset.x = 0;
    pThis->m_questAlert800Offset.y = 0;
    pThis->n240 = 0;
    sub_000000014041C410(&pThis->n248);
    pThis->p258 = nullptr;
    pThis->p260 = nullptr;
    pThis->p268 = nullptr;
    pThis->n270 = 0;
    pThis->n274 = 0;
    pThis->n278 = 0;
    pThis->n27C = 0;
    return pThis;
}

// 0x0000000143F4D930
float sub_0000000143F4D930(SDHeadsUpPanel* pThis)
{
    (void*&)pThis->pVTable = g_00000001489C6E60;
    sub_00000001415B67F0(&pThis->n248);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pThis->m_background800.pData));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pThis->m_background640.pData));
    return sub_00000001415B5CC0(pThis);
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 
