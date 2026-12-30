// Source/D2Client/UI/Widgets/AttributeBallWidget.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 11 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <intrin.h>
#include "bc/assert.h"
#include "D2Client/WidgetsPrivate.h"
#include "D2UI/Widgets.h"
#include "D2Client/Types.h"

#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define TYPE_NONE(value) ((false ? [] {}() : (void)0), value)

struct Buffer;
struct Interface_143F4DFB0;
struct Interface_143F4E3C0;
struct Interface_143F4E3C0_1;
struct Object_14040D610;
struct Object_14040DD50;
struct Object_14041E570;
struct Object_14041E570_1;
struct Object_14069E330;
struct Object_14069E5A0;
struct Object_1415B6B30_1;
struct Object_1415B7510;
struct Object_1415B7850;
struct Object_143EF7430_2;
struct Object_143F4DFB0;
struct Object_143F4E3C0_10;
struct Object_143F4E3C0_11;
struct Object_143F4E3C0_1;
struct Object_143F4E3C0_4;
struct Object_143F4E3C0_5;
struct Object_143F4E3C0_6;
struct Object_143F4E3C0_7;
struct Object_143F4E3C0_8;
struct Object_143F4ECF0;
struct Object_143F4F3E0;
struct Object_143F50B60;
struct Object_143FBDE80;
struct Object_143FBDF10;
struct Setting_1404526C0;
struct Shift_143F4E3C0;
struct TypeField;


struct Interface_143F4DFB0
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
    virtual void vf10(unsigned char);
};
struct Interface_143F4E3C0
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
    virtual void vf10(unsigned char);
};
struct Interface_143F4E3C0_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Object_143F4DFB0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x8];
    int n18;                                // 0x18
    unsigned short n1C;                     // 0x1C
    int n20;                                // 0x20
    char _unk0x24[0x4];
};
struct Object_143F4E3C0_1
{
    void* _unk0x00[1];
    int _unk0x08;
    int n0C;                            // 0x0C
};
struct Object_143F4E3C0_10
{
    void* _unk0x00[2];
};
struct Object_143F4E3C0_11
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x8F];
};
struct Object_143F4E3C0_4
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    float f1C;                          // 0x1C
    char _unk0x20[0x8];
};
struct Object_143F4E3C0_5
{
    void* _unk0x00[3];
};
struct Object_143F4E3C0_6
{
    void* _unk0x00[3];
};
struct Object_143F4E3C0_7
{
    void* _unk0x00[2];
};
struct Object_143F4E3C0_8
{
    char _unk0x00[0x10];
    float f10;                          // 0x10
    char _unk0x14[0x4];
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x8F];
};
struct Object_143F4ECF0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_143F4F3E0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    void* _unk0x10[1];
};
struct Object_143F50B60
{
    char aData[0x648];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_143F50B60(void* pFirst, void* pSecond);   // 0x0000000143F50570
};
struct Object_143FBDE80
{
    int sub_0000000143FBDE80();   // 0x0000000143FBDE80
    void* _unk0x00[1];
};
struct Object_143FBDF10
{
    int sub_0000000143FBDF10();   // 0x0000000143FBDF10
    void* _unk0x00[1];
};
struct Shift_143F4E3C0
{
    float f00 = 0.0f, f04 = 0.0f, f08 = 0.0f, f0C = 0.0f, f10 = 0.0f, f14 = 0.0f;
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
struct sub_0000000143F50790
{
    sub_0000000143F50790(void*);   // 0x0000000143F50790
    ~sub_0000000143F50790();   // 0x0000000143F50900
    void* _unk0x00[1];
};

extern char g_00000001489C7350[];   // 0x00000001489C7350
extern Object_143F4DFB0 g_00000001489C7120[];   // 0x00000001489C7120
// iblis: differs the same type under the one name it has in these files


static void* sub_0000000143F4F690(void* pArg1, D2RectStrc* pArg2, int nArg3, int nArg4);
Object_143F50B60* sub_0000000143F50B60(void* pOwner, void* pFirst, void* pSecond);


struct Object_1415B6880_1;
struct Object_1415B6880_3;
struct Object_1415B6E90;
struct Object_143F4DC30;
struct Object_143F4DC30
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Buffer
{
    char _unk0x00[0x28];
};

// 0x0000000143F4DC30
void AttributeBallWidget::sub_0000000143F4DC30()
{
    sub_00000001415B01F0((Widget*)this);
    if (!sub_00000001403975D0(&m_filename))
    {
        Object_1415B6E90* pLocal1 = (Object_1415B6E90*)(&n5C0);
        sub_00000001415B6E90((Object_1415B69A0*)pLocal1, (char*)c_str(&m_filename), 0);
        Object_1415B6880_1* pLocal2 = (Object_1415B6880_1*)(&n5C0);
        void* pLocal3;
        sub_00000001415B0B50(this, sub_00000001415B6880(pLocal2, (Object_1415B6880_3*)(&pLocal3), 0));
    }
    void* pLocal4 = sub_0000000143F50C60(m_jumpSmoothingSeconds);
    void* pLocal5 = sub_0000000143F50C60(m_maxSmoothingSeconds);
    Object_143FBDB10* pLocal6 = (Object_143FBDB10*)(&n5D0);
    unsigned char nLocal7 = m_smoothDecrease;
    void* pLocal8 = pLocal4;
    void* pLocal9 = pLocal8;
    void* pLocal10 = pLocal9;
    void* pLocal11 = pLocal5;
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    int nLocal14 = ((Object_143F4DC30*)sub_0000000143F50BD0(this))->n04;
    int nLocal15 = *(int*)sub_0000000143F50BD0(this);
    sub_0000000143FBDB10(pLocal6, nLocal15, nLocal14, pLocal13, pLocal10, nLocal7);
    if (!sub_00000001403975D0(&m_textDisplayName))
    {
        Buffer tLocal16;
        D2Value1414FAA90Strc(&tLocal16, &m_textDisplayName);
        m_textDisplayWidget = sub_000000014069D660(this, c_str(&tLocal16));
        if (!m_textDisplayWidget)
        {
            void* pLocal17 = sub_00000001415B12B0((Widget*)this);
            void* pLocal18 = c_str(&tLocal16);
            m_textDisplayWidget = sub_000000014069D660(pLocal17, pLocal18);
        }
#line 102 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\AttributeBallWidget.cpp"
        if (!BC_VERIFY(m_textDisplayWidget, "The AttributeBall must have a descendant or sibling that matches the textDisplayName value (default is 'ValueDisplay')."))
            sub_00000001403965F0(&m_textDisplayName);
        ((void(*)(Buffer*))FreeBuffer)(&tLocal16);
    }
    p630 = sub_0000000143EF26E0((Widget*)this, (void*)"BallImage");
    p638 = FindTile_140496060((Widget*)this, (char const*)"EdgeImage");
    if (p638)
        n640 = sub_000000014069E540((Widget*)p638);
}

// 0x0000000143F4DFB0
void sub_0000000143F4DFB0(AttributeBallWidget* pThis)
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
    if (pLocal1)
    {
        if (!StatsGetState((UNIT*)pLocal1, ((Object_143F4DFB0*)sub_0000000143F50BD0(pThis))->n08))
        {
            void* pLocal2 = (void*)TIME_GetNanoseconds();
            void* pLocal3 = &pThis->n5D0;
            int nLocal4 = sub_0000000143FBDDF0((Object_143FBDB10*)(&pThis->n5D0));
            void* pLocal5 = pLocal2;
            sub_0000000143FBDDA0((Object_143FBDB10*)pLocal3, pLocal5, nLocal4);
        }
        else
        {
            if (StatsGetState((UNIT*)pLocal1, ((Object_143F4DFB0*)sub_0000000143F50BD0(pThis))->n08) && pThis->m_potionPreviewTransparency > 0.0f)
            {
                int nLocal6 = StatsGetCurrentStat((UNIT*)pLocal1, ((Object_143F4DFB0*)sub_0000000143F50BD0(pThis))->n0C, 0);
                if (nLocal6 > pThis->n644)
                {
                    void* pLocal7 = (void*)TIME_GetNanoseconds();
                    void* pLocal8 = &pThis->n5D0;
                    int nLocal9 = sub_0000000143FBDDF0((Object_143FBDB10*)(&pThis->n5D0));
                    void* pLocal10 = pLocal7;
                    sub_0000000143FBDDA0((Object_143FBDB10*)pLocal8, pLocal10, nLocal9);
                }
                pThis->n644 = nLocal6;
            }
        }
    }
    sub_0000000143FBDBC0((Object_143FBDB10*)(&pThis->n5D0));
    if (pThis->m_textDisplayWidget)
    {
        if (!sub_00000001404032B0(27) && ((!pThis->m_attribute && sub_0000000142A47E70((Object_14044F180*)&((Setting_1404526C0&(*)())sub_00000001404526C0)())) || (pThis->m_attribute == 1 && sub_0000000142A47E70((Object_14044F180*)sub_00000001404527B0())) || sub_00000001415E72B0(pThis)))
        {
            int nLocal11 = ((Object_143FBDF10*)(&pThis->n5D0))->sub_0000000143FBDF10();
            int nLocal12 = ((Object_143F4DFB0*)sub_0000000143F50BD0(pThis))->n18;
            int nLocal13 = nLocal11 >> nLocal12;
            int nLocal14 = ((Object_143FBDE80*)(&pThis->n5D0))->sub_0000000143FBDE80();
            int nLocal15 = ((Object_143F4DFB0*)sub_0000000143F50BD0(pThis))->n18;
            int nLocal16 = nLocal14 >> nLocal15;
            void* pLocal17 = UnitGetControl(UnitGetControlIndex());
            if (pLocal17 && !pThis->m_attribute && !UnitIsDead((UNIT*)pLocal17))
            {
                int nLocal18 = 1;
                nLocal13 = ((Object_1403B8CA0_7*)sub_00000001403BE2E0(&nLocal18, &nLocal13))->n00;
            }
            void* pLocal19 = sub_00000001407447A0((TextBoxWidget*)pThis->m_textDisplayWidget);
            int nLocal20 = nLocal13;
            void* pLocal21 = StrGetStringById(((Object_143F4DFB0*)sub_0000000143F50BD0(pThis))->n1C);
            sub_00000001404109E0(pLocal19, pLocal21, nLocal20, nLocal16);
            ((Interface_143F4DFB0*)pThis->m_textDisplayWidget)->vf10(1);
        }
        else
        {
            ((Interface_143F4DFB0*)pThis->m_textDisplayWidget)->vf10(0);
        }
    }
    Update_1415B02A0(pThis);
}

// 0x0000000143F4E3C0
void sub_0000000143F4E3C0(AttributeBallWidget* pThis)
{
    if (UnitGetControl(UnitGetControlIndex()))
    {
        Shift_143F4E3C0 aLocal9 = { 0.0f, 1.00999999f, 0.0f, 1.00999999f, 0.0f, 1.00999999f };
        int nLocal1 = ((Object_143FBDE80*)(&pThis->n5D0))->sub_0000000143FBDE80();
        int nLocal2 = ((Object_143FBDF10*)(&pThis->n5D0))->sub_0000000143FBDF10();
        if (pThis->p638)
        {
            ((Interface_143F4E3C0*)pThis->p638)->vf10(0);
        }
        if (nLocal1 > 0)
        {
            Object_143F4E3C0_1 tLocal3;
            sub_000000014069E3F0(pThis, &tLocal3);
            float fLocal4 = sub_000000014069E380((Object_14069E330*)pThis);
            int nLocal5 = 0;
            if (nLocal2 > 0)
            {
                int nLocal6 = nLocal2 * tLocal3.n0C / nLocal1;
                nLocal5 = ((Object_1403B8CA0_7*)sub_00000001403BE2E0(&pThis->m_minLiquidHeight, &nLocal6))->n00;
            }
            int nLocal7 = ((Object_143F4DFB0*)sub_0000000143F50BD0(pThis))->n20;
            if (!pThis->m_attribute && StatsGetState((UNIT*)(UnitGetControl(UnitGetControlIndex())), 2))
            {
                nLocal7 = 2;
            }
            if (nLocal7 == 2)
            {
                if (pThis->p630)
                {
                    void* pLocal8 = pThis->p630;
                    sub_0000000143EF7430((AbstractImageWidget*)pLocal8, 1, (Object_14040DCE0*)&aLocal9, (Object_143EF7430_2*)(&pThis->m_poisonHsvTransform.x));
                }
                if (pThis->p638)
                {
                    void* pLocal10 = pThis->p638;
                    sub_0000000143EF7430((AbstractImageWidget*)pLocal10, 1, (Object_14040DCE0*)&aLocal9, (Object_143EF7430_2*)(&pThis->m_poisonHsvTransform.x));
                }
            }
            else
            {
                if (!nLocal7)
                {
                    Object_143F4E3C0_4 tLocal11;
                    if (pThis->p630)
                    {
                        tLocal11.f00 = 0.0f;
                        tLocal11.f04 = 0.0f;
                        tLocal11.f08 = 0.0f;
                        tLocal11.f0C = 0.0f;
                        Object_143F4E3C0_5 tLocal14 = {};
                        void* pLocal12 = pThis->p630;
                        void* pLocal13 = sub_000000014040DCE0((Object_14040DCE0*)(&tLocal14));
                        sub_0000000143EF7430((AbstractImageWidget*)pLocal12, 0, (Object_14040DCE0*)pLocal13, (Object_143EF7430_2*)(&tLocal11));
                    }
                    if (pThis->p638)
                    {
                        tLocal11.f10 = 0.0f;
                        tLocal11.f14 = 0.0f;
                        tLocal11.f18 = 0.0f;
                        tLocal11.f1C = 0.0f;
                        Object_143F4E3C0_6 tLocal17 = {};
                        void* pLocal15 = pThis->p638;
                        void* pLocal16 = sub_000000014040DCE0((Object_14040DCE0*)(&tLocal17));
                        sub_0000000143EF7430((AbstractImageWidget*)pLocal15, 0, (Object_14040DCE0*)pLocal16, (Object_143EF7430_2*)(&tLocal11.f10));
                    }
                }
            }
            int nLocal18 = ((Object_143F4DFB0*)sub_0000000143F50BD0(pThis))->n08;
            void* pLocal19 = UnitGetControl(UnitGetControlIndex());
            if (StatsGetState((UNIT*)pLocal19, nLocal18) && pThis->m_potionPreviewTransparency > 0.0f)
            {
                int nLocal20 = ((Object_143F4DFB0*)sub_0000000143F50BD0(pThis))->n0C;
                void* pLocal21 = UnitGetControl(UnitGetControlIndex());
                int nLocal22 = StatsGetCurrentStat((UNIT*)pLocal21, nLocal20, 0);
                int nLocal23 = nLocal22 * tLocal3.n0C / 100;
                if (nLocal23 > nLocal5)
                {
                    Object_143F4E3C0_7 tLocal24;
                    sub_0000000143F4F690(&tLocal24, (D2RectStrc*)(&tLocal3), nLocal5, nLocal23 - nLocal5);
                    if (pThis->p630)
                    {
                        void* pLocal25 = pThis->p630;
                        sub_0000000143F088D0((AbstractImageWidget*)pLocal25, (Object_143F088D0_1*)(&tLocal24));
                        void* pLocal26 = pThis->p630;
                        sub_000000014069E5A0((AbstractImageWidget*)pLocal26, pThis->m_potionPreviewTransparency);
                        ((Interface_143F4E3C0_1*)pThis->p630)->vf3();
                    }
                    else
                    {
                        Object_143F4E3C0_8 tLocal27;
                        sub_000000014040DD50((Object_14040DD50*)(&tLocal27));
                        tLocal27.f10 = pThis->m_potionPreviewTransparency;
                        *(Object_143F088D0_1*)(&tLocal27.n20) = *(Object_143F088D0_1*)(&tLocal24);
                        tLocal27.n18 = nLocal7;
                        void* pLocal28 = &pThis->n5C0;
                        void* pLocal29;
                        sub_00000001415B6B30((Object_1415B69A0*)pLocal28, (Object_1415B6B30_1*)sub_000000014041E570((Object_14041E570_1*)(&tLocal3), (Object_14041E570*)(&pLocal29)), (Object_1415B7510*)(&tLocal27), fLocal4);
                    }
                }
            }
            if (nLocal5 >= 0)
            {
                Object_143F4E3C0_10 tLocal30;
                sub_0000000143F4F690(&tLocal30, (D2RectStrc*)(&tLocal3), 0, nLocal5);
                if (pThis->p630)
                {
                    void* pLocal31 = pThis->p630;
                    sub_000000014069E5A0((AbstractImageWidget*)pLocal31, 1.0f);
                    void* pLocal32 = pThis->p630;
                    sub_0000000143F088D0((AbstractImageWidget*)pLocal32, (Object_143F088D0_1*)(&tLocal30));
                }
                else
                {
                    Object_143F4E3C0_11 tLocal33;
                    sub_000000014040DD50((Object_14040DD50*)(&tLocal33));
                    *(Object_143F088D0_1*)(&tLocal33.n20) = *(Object_143F088D0_1*)(&tLocal30);
                    tLocal33.n18 = nLocal7;
                    void* pLocal34 = &pThis->n5C0;
                    void* pLocal35;
                    sub_00000001415B6B30((Object_1415B69A0*)pLocal34, (Object_1415B6B30_1*)sub_000000014041E570((Object_14041E570_1*)(&tLocal3), (Object_14041E570*)(&pLocal35)), (Object_1415B7510*)(&tLocal33), fLocal4);
                }
                if (pThis->p638)
                {
                    float fLocal36 = (float)nLocal2 / (float)nLocal1;
                    ((Interface_143F4E3C0*)pThis->p638)->vf10(1);
                    int nLocal37 = (int)((float)sub_00000001408DC000(pThis) * (1.0f - fLocal36) - (float)sub_00000001408DC000(pThis->p638) * sub_000000014069E330((Object_14069E330*)pThis->p638) / 2.0f);
                    void* pLocal38 = pThis->p638;
                    sub_00000001415B0C20((Widget*)pLocal38, pThis->n640 + nLocal37);
                    int nLocal39 = sub_0000000140FB2240((Widget*)pThis->p638);
                    int nLocal40 = 0;
                    if (0.5f > fLocal36)
                    {
                        nLocal40 = (int)((float)nLocal39 * 2.0f * fLocal36);
                    }
                    else
                    {
                        nLocal40 = (int)((float)nLocal39 * 2.0f * (1.0f - fLocal36));
                    }
                    void* pLocal41 = pThis->p638;
                    int nLocal42 = nLocal39 - 1;
                    int nLocal43 = 0;
                    int nLocal44 = ((Object_1404FBF30_7*)sub_0000000140502C70(&nLocal40, &nLocal43, &nLocal42))->n00;
                    sub_00000001415B7850((Object_1415B7850*)pLocal41, nLocal44);
                }
            }
        }
    }
    sub_00000001415E69A0(pThis);
}

// 0x0000000143F4ECF0
void sub_0000000143F4ECF0(AttributeBallWidget* pThis, Object_143F4ECF0* pArg2)
{
    Object_143F4ECF0* pLocal1 = pArg2;
    Object_140365B90 tLocal2;
    Object_140365B90 tLocal3;
    void* pLocal4;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680_Arg(&tLocal3, (void*)"InputMessage", (void*)12)) && (pLocal4 = &pArg2->n88, sub_00000001403670A0(pLocal4, sub_000000014035B680_Arg(&tLocal2, (void*)"LeftMouseButtonDown", (void*)19))) && sub_00000001415E72B0(pThis))
    {
        if (pThis->m_attribute == 0)
        {
            void* pLocal5 = sub_00000001404526C0();
            sub_0000000142A485A0(pLocal5, !sub_0000000142A47E70(sub_00000001404526C0()) ? 1 : 0);
        }
        else if (pThis->m_attribute == 1)
        {
            void* pLocal6 = sub_00000001404527B0();
            sub_0000000142A485A0(pLocal6, !sub_0000000142A47E70(sub_00000001404527B0()) ? 1 : 0);
        }
        sub_00000001419C59B0(1);
        sub_000000014158F900();
    }
    sub_00000001415E6740(pThis, pArg2);
}

// 0x0000000143F4EE90
void* sub_0000000143F4EE90()
{
#line 72 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\AttributeBallWidget.cpp"
    BC_ASSERT_TEXT(("FocusableWidget")[0] == '\0' || sub_00000001415A73B0((void*)"FocusableWidget"), "(\"FocusableWidget\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"FocusableWidget\")", "TypeDesc for base type '" "FocusableWidget" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "attribute", 5, 1368, TYPE_OF("AttributeBallType"), 4, -1, -1 },
        { "minLiquidHeight", TYPE_NONE(0), 1372, nullptr, 4, -1, -1 },
        { "potionPreviewTransparency", TYPE_NONE(2), 1376, nullptr, 4, -1, -1 },
        { "maxSmoothingSeconds", TYPE_NONE(2), 1380, nullptr, 4, -1, -1 },
        { "jumpSmoothingSeconds", TYPE_NONE(2), 1384, nullptr, 4, -1, -1 },
        { "smoothDecrease", TYPE_NONE(1), 1388, nullptr, 1, -1, -1 },
        { "filename", TYPE_NONE(3), 1432, nullptr, 40, -1, -1 },
        { "textDisplayName", TYPE_NONE(3), 1392, nullptr, 40, -1, -1 },
        { "poisonHsvTransform", 4, 1568, TYPE_OF("bcVec4"), 16, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_0000000143F50790 s_tType((void*)s_aFields);
    return &s_tType;
}

// 0x0000000143F4F3E0
bool sub_0000000143F4F3E0(AttributeBallWidget* pThis, void* pArg2)
{
    Object_143F4F3E0 tLocal1;
    sub_000000014069E3F0(pThis, &tLocal1);
    float fLocal2 = (float)tLocal1.n08 / 2.0f;
    float fLocal3 = (float)tLocal1.n0C / 2.0f;
    float fLocal4 = (float)(int)pArg2 - ((float)tLocal1.n00 + fLocal2);
    float fLocal5 = (float)*(int*)((char*)&pArg2 + 4) - ((float)tLocal1.n04 + fLocal3);
    return 1.0f >= fLocal4 * fLocal4 / (fLocal2 * fLocal2) + fLocal5 * fLocal5 / (fLocal3 * fLocal3);
}

// 0x0000000143F4F690
static void* sub_0000000143F4F690(void* pArg1, D2RectStrc* pArg2, int nArg3, int nArg4)
{
    sub_000000014040D610((Object_14040D610*)pArg1, pArg2->nA, pArg2->nB + pArg2->nD - nArg3 - nArg4, pArg2->nC, nArg4);
    return pArg1;
}

// 0x0000000143F50570
void* sub_0000000143F50570(AttributeBallWidget* pArg1, void* pArg2, void* pArg3)
{
    Object_1415E8B70(pArg1, pArg2, pArg3);
    (*(void **)&pArg1->pVTable) = g_00000001489C7350;
    (*(int*)&pArg1->m_attribute) = 2;
    pArg1->m_minLiquidHeight = 0;
    (*(float*)&pArg1->m_potionPreviewTransparency) = 0.25f;
    (*(float*)&pArg1->m_maxSmoothingSeconds) = 1.0f;
    (*(float*)&pArg1->m_jumpSmoothingSeconds) = 1.0f;
    (*(unsigned char*)&pArg1->m_smoothDecrease) = 1;
    void* pLocal1 = &pArg1->m_textDisplayName.pData;
    unsigned char nLocal2;
    ((void*(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(pLocal1, (void const*)"ValueDisplay", (unsigned long long)sub_0000000140335370(&nLocal2));
    sub_0000000140339830(&pArg1->m_filename.pData);
    sub_000000014041C410(&pArg1->n5C0);
    sub_0000000143F50750(&pArg1->n5D0);
    pArg1->m_textDisplayWidget = nullptr;
    __stosb((unsigned char*)(&pArg1->m_poisonHsvTransform.x), 0, 16);
    pArg1->p630 = nullptr;
    pArg1->p638 = nullptr;
    pArg1->n640 = 0;
    pArg1->n644 = 0;
    return pArg1;
}

// 0x0000000143F50890
float sub_0000000143F50890(AttributeBallWidget* pThis)
{
    sub_00000001415B67F0(&pThis->n5C0);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pThis->m_filename.pData));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pThis->m_textDisplayName.pData));
    return sub_00000001415E6640(pThis);
}

// 0x0000000143F50B60
Object_143F50B60* sub_0000000143F50B60(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_143F50B60(pFirst, pSecond);
}

// 0x0000000143F50BD0
void* sub_0000000143F50BD0(AttributeBallWidget* pThis)
{
#line 332 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\AttributeBallWidget.cpp"
    BC_ASSERT_TEXT(pThis->m_attribute == 0 || pThis->m_attribute == 1, "m_attribute == AttributeBallType::Health || m_attribute == AttributeBallType::Mana", "Attribute type must be set");
    return &g_00000001489C7120[pThis->m_attribute];
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143F50AA0
