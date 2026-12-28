// Source/D2Client/UI/Widgets/AttributeBallWidget.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 10 functions in the order the Debug program has them.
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
        return sub_0000000140891EC0(&site, message); }() && (__debugbreak(), 0))))

struct Buffer;
struct Interface_143F4DFB0;
struct Interface_143F4E3C0;
struct Interface_143F4E3C0_1;
struct Object_14040D610;
struct Object_14040DCE0;
struct Object_14040DD50;
struct Object_14041E570;
struct Object_14041E570_1;
struct Object_14069E330;
struct Object_14069E5A0;
struct Object_1407447A0;
struct Object_140FB2240;
struct Object_1415B02A0_1;
struct Object_1415B0C20;
struct Object_1415B6B30;
struct Object_1415B6B30_1;
struct Object_1415B7510;
struct Object_1415B7850;
struct Object_142A47E70;
struct Object_143EF7430;
struct Object_143EF7430_1;
struct Object_143EF7430_2;
struct Object_143F088D0;
struct Object_143F088D0_1;
struct Object_143F4DFB0;
struct Object_143F4DFB0_1;
struct Object_143F4DFB0_2;
struct Object_143F4E3C0;
struct Object_143F4E3C0_10;
struct Object_143F4E3C0_11;
struct Object_143F4E3C0_12;
struct Object_143F4E3C0_1;
struct Object_143F4E3C0_2;
struct Object_143F4E3C0_3;
struct Object_143F4E3C0_4;
struct Object_143F4E3C0_5;
struct Object_143F4E3C0_6;
struct Object_143F4E3C0_7;
struct Object_143F4E3C0_8;
struct Object_143F4E3C0_9;
struct Object_143F4ECF0;
struct Object_143F4ECF0_1;
struct Object_143F4ECF0_2;
struct Object_143F4ECF0_3;
struct Object_143F4F3E0;
struct Object_143F4F690;
struct Object_143F50570;
struct Object_143F50890;
struct Object_143F50B60;
struct Object_143F50BD0;
struct Object_143F50BD0_1;
struct Object_143FBDBC0;
struct Object_143FBDDA0;
struct Object_143FBDDF0;
struct Object_143FBDE80;
struct Object_143FBDF10;
struct Setting_1404526C0;
struct Shift_143F4E3C0;
struct TipWidget_140603F60;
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
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x8];
    int n18;                            // 0x18
    unsigned short n1C;                 // 0x1C
};
struct Object_143F4DFB0_1
{
    char _unk0x00[0x558];
    int n558;                           // 0x558
    char _unk0x55C[0x4];
    float f560;                         // 0x560
    char _unk0x564[0x6C];
    unsigned char n5D0;                 // 0x5D0
    char _unk0x5D1[0x47];
    void* p618;                         // 0x618
    char _unk0x620[0x24];
    int n644;                           // 0x644
};
struct Object_143F4DFB0_2
{
    int n00;                            // 0x00
};
struct Object_143F4E3C0
{
    char _unk0x00[0x558];
    int n558;                           // 0x558
    unsigned char n55C;                 // 0x55C
    char _unk0x55D[0x3];
    float f560;                         // 0x560
    char _unk0x564[0x5C];
    unsigned char n5C0;                 // 0x5C0
    char _unk0x5C1[0xF];
    unsigned char n5D0;                 // 0x5D0
    char _unk0x5D1[0x4F];
    unsigned char n620;                 // 0x620
    char _unk0x621[0xF];
    void* p630;                         // 0x630
    void* p638;                         // 0x638
    int n640;                           // 0x640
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
struct Object_143F4E3C0_12
{
    int n00;                            // 0x00
};
struct Object_143F4E3C0_2
{
    int n00;                            // 0x00
};
struct Object_143F4E3C0_3
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x10];
    int n20;                            // 0x20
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
struct Object_143F4E3C0_9
{
    void* _unk0x00[2];
};
struct Object_143F4ECF0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_143F4ECF0_1
{
    char _unk0x00[0x90];
};
struct Object_143F4ECF0_2
{
    char _unk0x00[0x90];
};
struct Object_143F4ECF0_3
{
    char _unk0x00[0x558];
    int n558;                               // 0x558
};
struct Object_143F4F3E0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    void* _unk0x10[1];
};
struct Object_143F4F690
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_143F50570
{
    void* p00;                              // 0x00
    char _unk0x08[0x550];
    int n558;                               // 0x558
    int n55C;                               // 0x55C
    float f560;                             // 0x560
    float f564;                             // 0x564
    float f568;                             // 0x568
    unsigned char n56C;                     // 0x56C
    char _unk0x56D[0x3];
    unsigned char n570;                     // 0x570
    char _unk0x571[0x27];
    unsigned char n598;                     // 0x598
    char _unk0x599[0x27];
    unsigned char n5C0;                     // 0x5C0
    char _unk0x5C1[0xF];
    unsigned char n5D0;                     // 0x5D0
    char _unk0x5D1[0x47];
    void* p618;                             // 0x618
    unsigned char n620;                     // 0x620
    char _unk0x621[0xF];
    void* p630;                             // 0x630
    void* p638;                             // 0x638
    int n640;                               // 0x640
    int n644;                               // 0x644
};
struct Object_143F50890
{
    char _unk0x00[0x570];
    unsigned char n570;                     // 0x570
    char _unk0x571[0x27];
    unsigned char n598;                     // 0x598
    char _unk0x599[0x27];
    unsigned char n5C0;                     // 0x5C0
};
struct Object_143F50B60
{
    char aData[0x648];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_143F50B60(void* pFirst, void* pSecond);   // 0x0000000143F50570
};
struct Object_143F50BD0
{
    char _unk0x00[0x558];
    int n558;                               // 0x558
};
struct Object_143F50BD0_1
{
    char _unk0x00[0x28];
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
extern Object_143F50BD0_1 g_00000001489C7120[];   // 0x00000001489C7120



static void* sub_0000000143F4F690(void* pArg1, Object_143F4F690* pArg2, int nArg3, int nArg4);
Object_143F50B60* sub_0000000143F50B60(void* pOwner, void* pFirst, void* pSecond);


// 0x0000000143F4DFB0
void sub_0000000143F4DFB0(Object_143F4DFB0_1* pArg1)
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
    if (pLocal1)
    {
        if (!StatsGetState((UNIT*)pLocal1, ((Object_143F4DFB0*)sub_0000000143F50BD0((Object_143F50BD0*)pArg1))->n08))
        {
            void* pLocal2 = (void*)TIME_GetNanoseconds();
            void* pLocal3 = &pArg1->n5D0;
            int nLocal4 = sub_0000000143FBDDF0((Object_143FBDDF0*)(&pArg1->n5D0));
            void* pLocal5 = pLocal2;
            sub_0000000143FBDDA0((Object_143FBDDA0*)pLocal3, pLocal5, nLocal4);
        }
        else
        {
            if (StatsGetState((UNIT*)pLocal1, ((Object_143F4DFB0*)sub_0000000143F50BD0((Object_143F50BD0*)pArg1))->n08) && pArg1->f560 > 0.0f)
            {
                int nLocal6 = StatsGetCurrentStat((UNIT*)pLocal1, ((Object_143F4DFB0*)sub_0000000143F50BD0((Object_143F50BD0*)pArg1))->n0C, 0);
                if (nLocal6 > pArg1->n644)
                {
                    void* pLocal7 = (void*)TIME_GetNanoseconds();
                    void* pLocal8 = &pArg1->n5D0;
                    int nLocal9 = sub_0000000143FBDDF0((Object_143FBDDF0*)(&pArg1->n5D0));
                    void* pLocal10 = pLocal7;
                    sub_0000000143FBDDA0((Object_143FBDDA0*)pLocal8, pLocal10, nLocal9);
                }
                pArg1->n644 = nLocal6;
            }
        }
    }
    sub_0000000143FBDBC0((Object_143FBDBC0*)(&pArg1->n5D0));
    if (pArg1->p618)
    {
        if (!sub_00000001404032B0(27) && ((!pArg1->n558 && sub_0000000142A47E70((Object_142A47E70*)&((Setting_1404526C0&(*)())sub_00000001404526C0)())) || (pArg1->n558 == 1 && sub_0000000142A47E70((Object_142A47E70*)sub_00000001404527B0())) || sub_00000001415E72B0(pArg1)))
        {
            int nLocal11 = ((Object_143FBDF10*)(&pArg1->n5D0))->sub_0000000143FBDF10();
            int nLocal12 = ((Object_143F4DFB0*)sub_0000000143F50BD0((Object_143F50BD0*)pArg1))->n18;
            int nLocal13 = nLocal11 >> nLocal12;
            int nLocal14 = ((Object_143FBDE80*)(&pArg1->n5D0))->sub_0000000143FBDE80();
            int nLocal15 = ((Object_143F4DFB0*)sub_0000000143F50BD0((Object_143F50BD0*)pArg1))->n18;
            int nLocal16 = nLocal14 >> nLocal15;
            void* pLocal17 = UnitGetControl(UnitGetControlIndex());
            if (pLocal17 && !pArg1->n558 && !UnitIsDead((UNIT*)pLocal17))
            {
                int nLocal18 = 1;
                nLocal13 = ((Object_143F4DFB0_2*)sub_00000001403BE2E0(&nLocal18, &nLocal13))->n00;
            }
            void* pLocal19 = sub_00000001407447A0((Object_1407447A0*)pArg1->p618);
            int nLocal20 = nLocal13;
            void* pLocal21 = StrGetStringById(((Object_143F4DFB0*)sub_0000000143F50BD0((Object_143F50BD0*)pArg1))->n1C);
            sub_00000001404109E0(pLocal19, pLocal21, nLocal20, nLocal16);
            ((Interface_143F4DFB0*)pArg1->p618)->vf10(1);
        }
        else
        {
            ((Interface_143F4DFB0*)pArg1->p618)->vf10(0);
        }
    }
    Update_1415B02A0((Object_1415B02A0_1*)pArg1);
}

// 0x0000000143F4E3C0
void sub_0000000143F4E3C0(Object_143F4E3C0* pArg1)
{
    if (UnitGetControl(UnitGetControlIndex()))
    {
        Shift_143F4E3C0 aLocal9 = { 0.0f, 1.00999999f, 0.0f, 1.00999999f, 0.0f, 1.00999999f };
        int nLocal1 = ((Object_143FBDE80*)(&pArg1->n5D0))->sub_0000000143FBDE80();
        int nLocal2 = ((Object_143FBDF10*)(&pArg1->n5D0))->sub_0000000143FBDF10();
        if (pArg1->p638)
        {
            ((Interface_143F4E3C0*)pArg1->p638)->vf10(0);
        }
        if (nLocal1 > 0)
        {
            Object_143F4E3C0_1 tLocal3;
            sub_000000014069E3F0(pArg1, &tLocal3);
            float fLocal4 = sub_000000014069E380((Object_14069E330*)pArg1);
            int nLocal5 = 0;
            if (nLocal2 > 0)
            {
                int nLocal6 = nLocal2 * tLocal3.n0C / nLocal1;
                nLocal5 = ((Object_143F4E3C0_2*)sub_00000001403BE2E0(&pArg1->n55C, &nLocal6))->n00;
            }
            int nLocal7 = ((Object_143F4E3C0_3*)sub_0000000143F50BD0((Object_143F50BD0*)pArg1))->n20;
            if (!pArg1->n558 && StatsGetState((UNIT*)(UnitGetControl(UnitGetControlIndex())), 2))
            {
                nLocal7 = 2;
            }
            if (nLocal7 == 2)
            {
                if (pArg1->p630)
                {
                    void* pLocal8 = pArg1->p630;
                    sub_0000000143EF7430((Object_143EF7430*)pLocal8, 1, (Object_143EF7430_1*)&aLocal9, (Object_143EF7430_2*)(&pArg1->n620));
                }
                if (pArg1->p638)
                {
                    void* pLocal10 = pArg1->p638;
                    sub_0000000143EF7430((Object_143EF7430*)pLocal10, 1, (Object_143EF7430_1*)&aLocal9, (Object_143EF7430_2*)(&pArg1->n620));
                }
            }
            else
            {
                if (!nLocal7)
                {
                    Object_143F4E3C0_4 tLocal11;
                    if (pArg1->p630)
                    {
                        tLocal11.f00 = 0.0f;
                        tLocal11.f04 = 0.0f;
                        tLocal11.f08 = 0.0f;
                        tLocal11.f0C = 0.0f;
                        Object_143F4E3C0_5 tLocal14 = {};
                        void* pLocal12 = pArg1->p630;
                        void* pLocal13 = sub_000000014040DCE0((Object_14040DCE0*)(&tLocal14));
                        sub_0000000143EF7430((Object_143EF7430*)pLocal12, 0, (Object_143EF7430_1*)pLocal13, (Object_143EF7430_2*)(&tLocal11));
                    }
                    if (pArg1->p638)
                    {
                        tLocal11.f10 = 0.0f;
                        tLocal11.f14 = 0.0f;
                        tLocal11.f18 = 0.0f;
                        tLocal11.f1C = 0.0f;
                        Object_143F4E3C0_6 tLocal17 = {};
                        void* pLocal15 = pArg1->p638;
                        void* pLocal16 = sub_000000014040DCE0((Object_14040DCE0*)(&tLocal17));
                        sub_0000000143EF7430((Object_143EF7430*)pLocal15, 0, (Object_143EF7430_1*)pLocal16, (Object_143EF7430_2*)(&tLocal11.f10));
                    }
                }
            }
            int nLocal18 = ((Object_143F4E3C0_3*)sub_0000000143F50BD0((Object_143F50BD0*)pArg1))->n08;
            void* pLocal19 = UnitGetControl(UnitGetControlIndex());
            if (StatsGetState((UNIT*)pLocal19, nLocal18) && pArg1->f560 > 0.0f)
            {
                int nLocal20 = ((Object_143F4E3C0_3*)sub_0000000143F50BD0((Object_143F50BD0*)pArg1))->n0C;
                void* pLocal21 = UnitGetControl(UnitGetControlIndex());
                int nLocal22 = StatsGetCurrentStat((UNIT*)pLocal21, nLocal20, 0);
                int nLocal23 = nLocal22 * tLocal3.n0C / 100;
                if (nLocal23 > nLocal5)
                {
                    Object_143F4E3C0_7 tLocal24;
                    sub_0000000143F4F690(&tLocal24, (Object_143F4F690*)(&tLocal3), nLocal5, nLocal23 - nLocal5);
                    if (pArg1->p630)
                    {
                        void* pLocal25 = pArg1->p630;
                        sub_0000000143F088D0((Object_143F088D0*)pLocal25, (Object_143F088D0_1*)(&tLocal24));
                        void* pLocal26 = pArg1->p630;
                        sub_000000014069E5A0((Object_14069E5A0*)pLocal26, pArg1->f560);
                        ((Interface_143F4E3C0_1*)pArg1->p630)->vf3();
                    }
                    else
                    {
                        Object_143F4E3C0_8 tLocal27;
                        sub_000000014040DD50((Object_14040DD50*)(&tLocal27));
                        tLocal27.f10 = pArg1->f560;
                        *(Object_143F4E3C0_9*)(&tLocal27.n20) = *(Object_143F4E3C0_9*)(&tLocal24);
                        tLocal27.n18 = nLocal7;
                        void* pLocal28 = &pArg1->n5C0;
                        void* pLocal29;
                        sub_00000001415B6B30((Object_1415B6B30*)pLocal28, (Object_1415B6B30_1*)sub_000000014041E570((Object_14041E570_1*)(&tLocal3), (Object_14041E570*)(&pLocal29)), (Object_1415B7510*)(&tLocal27), fLocal4);
                    }
                }
            }
            if (nLocal5 >= 0)
            {
                Object_143F4E3C0_10 tLocal30;
                sub_0000000143F4F690(&tLocal30, (Object_143F4F690*)(&tLocal3), 0, nLocal5);
                if (pArg1->p630)
                {
                    void* pLocal31 = pArg1->p630;
                    sub_000000014069E5A0((Object_14069E5A0*)pLocal31, 1.0f);
                    void* pLocal32 = pArg1->p630;
                    sub_0000000143F088D0((Object_143F088D0*)pLocal32, (Object_143F088D0_1*)(&tLocal30));
                }
                else
                {
                    Object_143F4E3C0_11 tLocal33;
                    sub_000000014040DD50((Object_14040DD50*)(&tLocal33));
                    *(Object_143F4E3C0_9*)(&tLocal33.n20) = *(Object_143F4E3C0_9*)(&tLocal30);
                    tLocal33.n18 = nLocal7;
                    void* pLocal34 = &pArg1->n5C0;
                    void* pLocal35;
                    sub_00000001415B6B30((Object_1415B6B30*)pLocal34, (Object_1415B6B30_1*)sub_000000014041E570((Object_14041E570_1*)(&tLocal3), (Object_14041E570*)(&pLocal35)), (Object_1415B7510*)(&tLocal33), fLocal4);
                }
                if (pArg1->p638)
                {
                    float fLocal36 = (float)nLocal2 / (float)nLocal1;
                    ((Interface_143F4E3C0*)pArg1->p638)->vf10(1);
                    int nLocal37 = (int)((float)sub_00000001408DC000(pArg1) * (1.0f - fLocal36) - (float)sub_00000001408DC000(pArg1->p638) * sub_000000014069E330((Object_14069E330*)pArg1->p638) / 2.0f);
                    void* pLocal38 = pArg1->p638;
                    sub_00000001415B0C20((Object_1415B0C20*)pLocal38, pArg1->n640 + nLocal37);
                    int nLocal39 = sub_0000000140FB2240((Object_140FB2240*)pArg1->p638);
                    int nLocal40 = 0;
                    if (0.5f > fLocal36)
                    {
                        nLocal40 = (int)((float)nLocal39 * 2.0f * fLocal36);
                    }
                    else
                    {
                        nLocal40 = (int)((float)nLocal39 * 2.0f * (1.0f - fLocal36));
                    }
                    void* pLocal41 = pArg1->p638;
                    int nLocal42 = nLocal39 - 1;
                    int nLocal43 = 0;
                    int nLocal44 = ((Object_143F4E3C0_12*)sub_0000000140502C70(&nLocal40, &nLocal43, &nLocal42))->n00;
                    sub_00000001415B7850((Object_1415B7850*)pLocal41, nLocal44);
                }
            }
        }
    }
    sub_00000001415E69A0((TipWidget_140603F60*)pArg1);
}

// 0x0000000143F4ECF0
void sub_0000000143F4ECF0(Object_143F4ECF0_3* pArg1, Object_143F4ECF0* pArg2)
{
    Object_143F4ECF0* pLocal1 = pArg2;
    Object_143F4ECF0_1 tLocal2;
    Object_143F4ECF0_2 tLocal3;
    void* pLocal4;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680_Arg(&tLocal3, (void*)"InputMessage", (void*)12)) && (pLocal4 = &pArg2->n88, sub_00000001403670A0(pLocal4, sub_000000014035B680_Arg(&tLocal2, (void*)"LeftMouseButtonDown", (void*)19))) && sub_00000001415E72B0(pArg1))
    {
        if (pArg1->n558 == 0)
        {
            void* pLocal5 = sub_00000001404526C0();
            sub_0000000142A485A0(pLocal5, !sub_0000000142A47E70(sub_00000001404526C0()) ? 1 : 0);
        }
        else if (pArg1->n558 == 1)
        {
            void* pLocal6 = sub_00000001404527B0();
            sub_0000000142A485A0(pLocal6, !sub_0000000142A47E70(sub_00000001404527B0()) ? 1 : 0);
        }
        sub_00000001419C59B0(1);
        sub_000000014158F900();
    }
    sub_00000001415E6740(pArg1, pArg2);
}

// 0x0000000143F4EE90
void* sub_0000000143F4EE90()
{
#line 72 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\AttributeBallWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(("FocusableWidget")[0] == '\0' || sub_00000001415A73B0((void*)"FocusableWidget"), "(\"FocusableWidget\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"FocusableWidget\")", "TypeDesc for base type '" "FocusableWidget" "' not found! Check the registration order?");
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
bool sub_0000000143F4F3E0(void* pArg1, void* pArg2)
{
    Object_143F4F3E0 tLocal1;
    sub_000000014069E3F0(pArg1, &tLocal1);
    float fLocal2 = (float)tLocal1.n08 / 2.0f;
    float fLocal3 = (float)tLocal1.n0C / 2.0f;
    float fLocal4 = (float)(int)pArg2 - ((float)tLocal1.n00 + fLocal2);
    float fLocal5 = (float)*(int*)((char*)&pArg2 + 4) - ((float)tLocal1.n04 + fLocal3);
    return 1.0f >= fLocal4 * fLocal4 / (fLocal2 * fLocal2) + fLocal5 * fLocal5 / (fLocal3 * fLocal3);
}

// 0x0000000143F4F690
static void* sub_0000000143F4F690(void* pArg1, Object_143F4F690* pArg2, int nArg3, int nArg4)
{
    sub_000000014040D610((Object_14040D610*)pArg1, pArg2->n00, pArg2->n04 + pArg2->n0C - nArg3 - nArg4, pArg2->n08, nArg4);
    return pArg1;
}

// 0x0000000143F50570
void* sub_0000000143F50570(Object_143F50570* pArg1, void* pArg2, void* pArg3)
{
    Object_1415E8B70(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489C7350;
    pArg1->n558 = 2;
    pArg1->n55C = 0;
    pArg1->f560 = 0.25f;
    pArg1->f564 = 1.0f;
    pArg1->f568 = 1.0f;
    pArg1->n56C = 1;
    void* pLocal1 = &pArg1->n570;
    unsigned char nLocal2;
    ((void*(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(pLocal1, (void const*)"ValueDisplay", (unsigned long long)sub_0000000140335370(&nLocal2));
    sub_0000000140339830(&pArg1->n598);
    sub_000000014041C410(&pArg1->n5C0);
    sub_0000000143F50750(&pArg1->n5D0);
    pArg1->p618 = nullptr;
    __stosb((unsigned char*)(&pArg1->n620), 0, 16);
    pArg1->p630 = nullptr;
    pArg1->p638 = nullptr;
    pArg1->n640 = 0;
    pArg1->n644 = 0;
    return pArg1;
}

// 0x0000000143F50890
float sub_0000000143F50890(Object_143F50890* pArg1)
{
    sub_00000001415B67F0(&pArg1->n5C0);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pArg1->n598));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pArg1->n570));
    return sub_00000001415E6640(pArg1);
}

// 0x0000000143F50B60
Object_143F50B60* sub_0000000143F50B60(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_143F50B60(pFirst, pSecond);
}

#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001406BC9C0(&site, message); }() && (__debugbreak(), 0))))
// 0x0000000143F50BD0
void* sub_0000000143F50BD0(Object_143F50BD0* pArg1)
{
#line 332 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\AttributeBallWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(pArg1->n558 == 0 || pArg1->n558 == 1, "m_attribute == AttributeBallType::Health || m_attribute == AttributeBallType::Mana", "Attribute type must be set");
    return &g_00000001489C7120[pArg1->n558];
}
#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140891EC0(&site, message); }() && (__debugbreak(), 0))))

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143F4DC30, 0x0000000143F50AA0
