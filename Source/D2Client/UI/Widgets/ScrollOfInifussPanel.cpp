// Source/D2Client/UI/Widgets/ScrollOfInifussPanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 8 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <intrin.h>
#include "D2UI/UISystem.h"
#include "D2Assert.h"
#include "D2Client/WidgetsPrivate.h"

#define BC_ASSERT_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))
#define BC_ASSERT_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct Interface_140751500;
struct Object_140381DA0;
struct Object_140381DA0_1;
struct Object_14069E5A0;
struct Object_140751500;
struct Object_140751500_1;
struct Object_140751500_2;
struct Object_140751A20;
struct Object_140751A20_1;
struct Object_140751AF0;
struct Object_140751AF0_1;
struct Object_140751AF0_2;
struct Object_140751CD0;
struct Object_140751CD0_1;
struct Object_140752980;
struct Object_140752980_1;
struct Object_140752980_2;
struct Object_140752980_3;
struct Object_140752980_4;
struct Object_140752D40;
struct Object_1415B02A0_1;
struct Object_1415B5BF0;
struct Object_1415B7850;
struct PropertyStore;
struct Widget;


struct Interface_140751500
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
};
struct Object_140751500
{
    char _unk0x00[0x168];
    float f168;                         // 0x168
    float f16C;                         // 0x16C
    float a170[5];
    int n184;                           // 0x184
    float f188;                         // 0x188
    char _unk0x18C[0x4];
    void* p190;                         // 0x190
    char _unk0x198[0x28];
    long long a1C0[1];
};
struct Object_140751500_1
{
    void* p00;                          // 0x00
};
struct Object_140751500_2
{
    float f00;                          // 0x00
};
struct Object_140751A20
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_140751A20_1
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_140751AF0
{
    char _unk0x00[0x198];
    Object_140751AF0_2* ap198[1];           // 0x198
    char _unk0x1A0[0x20];
    Object_140751AF0_1* ap1C0[1];           // 0x1C0
};
struct Object_140751AF0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9(bool);
    virtual void Slot10(bool);
};
struct Object_140751AF0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9(bool);
    virtual void Slot10(bool);
};
struct Object_140751CD0
{
    char _unk0x00[0x80];
    int n80;                            // 0x80
};
struct Object_140751CD0_1
{
    int n00;                            // 0x00
};
struct Object_140752980
{
    void* _unk0x00[3];
};
struct Object_140752980_1
{
    void* _unk0x00[3];
};
struct Object_140752980_2
{
    char _unk0x00[0x1C];
};
struct Object_140752980_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_140752980_4
{
    char _unk0x00[0x1C];
};
struct Object_140752D40
{
    char _unk0x00[0x118];
    unsigned char n118;                     // 0x118
};
struct Object_1415B5BF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    float f168;                             // 0x168
    float f16C;                             // 0x16C
    unsigned char n170;                     // 0x170
    char _unk0x171[0x1F];
    unsigned char n190;                     // 0x190
    char _unk0x191[0x7];
    unsigned char n198;                     // 0x198
    char _unk0x199[0x27];
    unsigned char n1C0;                     // 0x1C0
};

extern int g_000000014997D6DC;   // 0x000000014997D6DC
extern unsigned char g_0000000149E8DBBC;   // 0x0000000149E8DBBC
extern char g_0000000149E8DBF8[];   // 0x0000000149E8DBF8
extern char g_0000000145C8A5B0[];   // 0x0000000145C8A5B0



static void* sub_0000000140751F60(float fArg1);

extern "C" float floorf(float);

// 0x0000000140751500
void sub_0000000140751500(Object_140751500* pArg1)
{
    if (g_0000000149E8DBBC)
    {
        g_0000000149E8DBBC = 0;
        void* pLocal1 = UISystem::GetPropertyStore();
        sub_000000014055F4C0(pLocal1, (void*)0xB412003129E211EDULL);
        ((Interface_140751500*)pArg1)->vf6();
    }
    void* pLocal2 = UISystem::GetPropertyStore();
    if (sub_000000014040C970(pLocal2, (void*)0xB333FDED06D182B4ULL) && !g_000000014997D6DC)
    {
        void* pLocal3 = (void*)TIME_GetNanoseconds();
        void* pLocal4 = sub_00000001403622E0((void*)100);
        void* pLocal5 = sub_000000014037A6E0(pLocal3, pArg1->p190);
        void* pLocal6 = ((Object_140751500_1*)sub_0000000140381DA0((Object_140381DA0_1*)(&pLocal5), (Object_140381DA0*)(&pLocal4)))->p00;
        pArg1->p190 = pLocal3;
        if (pArg1->n184 < 5)
        {
            void* pLocal7 = sub_0000000140751F60(pArg1->f168);
            float fLocal8 = (float)sub_000000014068DAF0((long long)pLocal6, (long long)pLocal7);
            float fLocal9 = pArg1->f188;
            pArg1->f188 = fLocal9 + fLocal8;
            if (pArg1->f188 >= 1.0f)
            {
                float fLocal10 = floorf(pArg1->f188);
                pArg1->n184 = (int)fLocal10 + pArg1->n184;
                pArg1->f188 -= fLocal10;
                SOUNDINST_PlaySound(0xA6F, 0, 0, 0, 0);
            }
        }
        int nLocal11 = 0;
        for (; nLocal11 < 5; ++nLocal11)
        {
            int nLocal12 = ((int*)g_0000000149E8DBF8)[nLocal11];
#line 247 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ScrollOfInifussPanel.cpp"
            BC_ASSERT_WITH(nLocal12 >= 0 && nLocal12 < 5, "stone >= 0 && stone < NumCairnStones", "\"Invalid cairn stone order\"", sub_0000000140752520, "Invalid cairn stone order", &nLocal11, &nLocal12);
            if (nLocal11 < pArg1->n184)
            {
                sub_0000000140751AF0((Object_140751AF0*)pArg1, nLocal12, 1);
                if (pArg1->a1C0[nLocal12])
                {
                    void* pLocal13 = (void*)pArg1->a1C0[nLocal12];
                    sub_00000001415B7850((Object_1415B7850*)pLocal13, nLocal11);
                    void* pLocal14 = sub_0000000140751F60(pArg1->f16C);
                    unsigned long long nLocal15 = (long long)nLocal12;
                    float fLocal16 = pArg1->a170[nLocal15] + (float)sub_000000014068DAF0((long long)pLocal6, (long long)pLocal14);
                    float fLocal17 = 1.0f;
                    float fLocal18 = ((Object_140751500_2*)sub_000000014060B0C0(&fLocal17, &fLocal16))->f00;
                    pArg1->a170[nLocal12] = fLocal18;
                    void* pLocal19 = (void*)pArg1->a1C0[nLocal12];
                    sub_000000014069E5A0((Object_14069E5A0*)pLocal19, fLocal18);
                }
            }
            else
            {
                sub_0000000140751AF0((Object_140751AF0*)pArg1, nLocal12, 0);
            }
        }
    }
    else
    {
        int nLocal20 = 0;
        for (; nLocal20 < 5; ++nLocal20)
        {
            sub_0000000140751AF0((Object_140751AF0*)pArg1, nLocal20, 0);
        }
    }
    Update_1415B02A0((Object_1415B02A0_1*)pArg1);
}

// 0x0000000140751A20
void sub_0000000140751A20(void* pArg1, Object_140751A20* pArg2)
{
    unsigned char nLocal1 = 0;
    switch ((long long)sub_0000000140699710(&pArg2->n88))
    {
    case 2180753121668318612:
    {
        if (!sub_000000014158EA50())
        {
            Object_140751A20_1* pLocal2 = (Object_140751A20_1*)sub_0000000140699530(pArg2);
            switch (pLocal2->n10)
            {
            case 5:
            {
                nLocal1 = 1;
                break;
            }
            case 23:
            {
                if (sub_0000000140536D40() != 5)
                {
                    sub_00000001404035E0(15, 0);
                    nLocal1 = 1;
                }
            }
            }
        }
    }
    }
    if (nLocal1)
    {
        sub_000000014158F900();
        return;
    }
    OnMessage((Widget*)pArg1, pArg2);
}

// 0x0000000140751AF0
void sub_0000000140751AF0(Object_140751AF0* pArg1, int nArg2, unsigned char nArg3)
{
    if (pArg1->ap1C0[nArg2])
    {
        pArg1->ap1C0[nArg2]->Slot9(*(bool*)&nArg3);
        pArg1->ap1C0[nArg2]->Slot10(*(bool*)&nArg3);
    }
    if (pArg1->ap198[nArg2])
    {
        pArg1->ap198[nArg2]->Slot9(*(bool*)&nArg3);
        pArg1->ap198[nArg2]->Slot10(*(bool*)&nArg3);
        Object_140751AF0_2* pLocal1 = pArg1->ap198[nArg2];
        sub_00000001415FD260(pLocal1, nArg3);
    }
}

// 0x0000000140751CD0
void sub_0000000140751CD0(void* pArg1)
{
    sub_000000014036ADF0();
    int nLocal1 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ScrollOfInifussPanel.cpp", 38);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal3 = ((Object_140751CD0*)DataTables_GetItemsTxt(nLocal2, nLocal1))->n80;
#line 39 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ScrollOfInifussPanel.cpp"
    BC_ASSERT_WITH((nLocal3 == 0x20646B62 || nLocal3 == 0x20736B62), "itemCode == MAKECODE('bkd ') || itemCode == MAKECODE('bks ')", "\"Item is not a Scroll of Inifuss\"", sub_00000001407526B0, "Item is not a Scroll of Inifuss", &pArg1, &nLocal3);
    bool nLocal4 = nLocal3 == 0x20646B62;
    void* pLocal5 = UISystem::GetPropertyStore();
    sub_00000001404A9F60(pLocal5, (void*)0xB333FDED06D182B4ULL, &nLocal4);
    sub_0000000140403610(15, 0);
    if (sub_00000001404032B0(15) && nLocal4)
    {
        g_000000014997D6DC = 1;
        Object_140751CD0_1 tLocal8 = {};
        int nLocal6 = sub_00000001409F7610(pArg1);
        int nLocal7 = tLocal8.n00;
        int nLocal9 = nLocal7;
        int nLocal10 = nLocal9;
        int nLocal11 = nLocal10;
        int nLocal12 = UnitGetIdEx(UnitGetControl(UnitGetControlIndex()), "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ScrollOfInifussPanel.cpp", 48);
        int nLocal13 = nLocal6;
        int nLocal14 = nLocal13;
        int nLocal15 = nLocal14;
        int nLocal16 = nLocal15;
        int nLocal17 = ItemGetInvPage((UNIT*)pArg1);
        int nLocal18 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ScrollOfInifussPanel.cpp", 47);
        unsigned char nLocal19 = (unsigned char)sub_0000000140923CC0(pArg1);
        ((void(*)(unsigned char, int, int, int, int, int, int, int, int, void*, void*, void*))sub_0000000140482AE0)(nLocal19, nLocal18, 0, nLocal17, nLocal16, nLocal12, 0, 255, nLocal11, 0, 0, 0);
    }
}

// 0x0000000140751F60
static void* sub_0000000140751F60(float fArg1)
{
    void* pLocal1 = (void*)(long long)(fArg1 * 1e+09f);
    return pLocal1;
}

// 0x0000000140752980
void* sub_0000000140752980(void* pArg1, Object_140752980_2* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    void* pLocal2 = pArg3;
    Object_140752980 tLocal3;
    sub_0000000140410880(pLocal1, &tLocal3, &pLocal2);
    void* pLocal4 = pArg1;
    Object_140752980_1 tLocal5;
    Object_140752980_2* pLocal6;
    if (sub_000000014040E4E0(&tLocal3, sub_00000001404106D0(pLocal4, &tLocal5)))
    {
        Object_140752980_2 tLocal7;
        tLocal7 = *(Object_140752980_2*)sub_0000000140752B40(sub_000000014040E6D0(&((Object_140752980_3*)sub_000000014040E6A0(&tLocal3))->n08));
        pLocal6 = &tLocal7;
    }
    else
    {
        Object_140752980_4 tLocal8 = {};
        pLocal6 = (Object_140752980_2*)sub_0000000140752E30(&tLocal8);
    }
    Object_140752980_2* pLocal9 = pLocal6;
    *pArg2 = *pLocal9;
    return pArg2;
}

// 0x0000000140752D40
void* sub_0000000140752D40(Object_140752D40* pThis, void* pArg2)
{
    pThis->n118 = 0;
    ((void*(*)(void*, void*, int))sub_0000000141599C20)(pThis, pArg2, 28);
    return pThis;
}

// 0x0000000140752E80
void* sub_0000000140752E80(Object_1415B5BF0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145C8A5B0;
    pArg1->f168 = 0.0f;
    pArg1->f16C = 0.0f;
    sub_0000000140752E30(&pArg1->n170);
    __stosb((unsigned char*)(&pArg1->n190), 0, 8);
    __stosb((unsigned char*)(&pArg1->n198), 0, 40);
    __stosb((unsigned char*)(&pArg1->n1C0), 0, 40);
    return pArg1;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000140752E30
