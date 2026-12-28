// Source/D2Client/UI/Widgets/LevelNamePanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 8 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <intrin.h>
#include "D2Assert.h"
#include "D2UI/UISystem.h"
#include "D2Client/WidgetsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001406088E0(&site, message); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE_sub_0000000140558430(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140558430(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Interface_143F76A00;
struct Interface_143F76A00_1;
struct Object_140381DA0;
struct Object_140381DA0_1;
struct Object_140384160_in76A00;
struct Object_141599C20;
struct Object_1415B01F0;
struct Object_1415B02A0_1;
struct Object_1415B5BF0;
struct Object_1415D8460_1;
struct Object_143F76920;
struct Object_143F76A00;
struct Object_143F76A00_1;
struct Object_143F76A00_2;
struct Object_143F76A00_3;
struct Object_143F76A00_4;
struct Object_143F76A00_5;
struct Object_143F76A00_6;
struct Object_143F76A00_7;
struct Object_143F76A00_8;
struct Object_143F77400;
struct Object_143F77400_1;
struct Object_143F77400_2;
struct Object_143F77400_3;
struct Object_143F77750;
struct Object_143F777A0;
struct Object_143F777A0_1;
struct Object_143F778F0;
struct Object_143F778F0_in77400;
struct Object_143F779A0;
struct PropertyStore;
struct sub_00000001403C03E0_Pair;


struct Interface_143F76A00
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
struct Interface_143F76A00_1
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
struct Object_140384160_in76A00
{
    Object_140384160_in76A00(void*);   // 0x0000000140384160
    Object_140384160_in76A00(const Object_140384160_in76A00&);
    void* _unk0x00[2];
};
struct Object_1415B5BF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    float f168;                             // 0x168
    float f16C;                             // 0x16C
    unsigned char n170;                     // 0x170
    char _unk0x171[0x27];
    void* p198;                             // 0x198
    void* p1A0;                             // 0x1A0
    unsigned char n1A8;                     // 0x1A8
};
struct Object_143F76920
{
    char _unk0x00[0x198];
    void* p198;                         // 0x198
    void* p1A0;                         // 0x1A0
    void* p1A8;                         // 0x1A8
};
struct Object_143F76A00
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
    void* p08;                          // 0x08
};
struct Object_143F76A00_1
{
    char _unk0x00[0x168];
    float f168;                         // 0x168
    float f16C;                         // 0x16C
    unsigned char n170;                 // 0x170
    char _unk0x171[0x27];
    void* p198;                         // 0x198
    void* p1A0;                         // 0x1A0
    void* p1A8;                         // 0x1A8
};
struct Object_143F76A00_2
{
    void* _unk0x00[2];
};
struct Object_143F76A00_3
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_143F76A00_4
{
    char _unk0x00[0x14D];
    unsigned char n14D;                 // 0x14D
};
struct Object_143F76A00_5
{
    void* _unk0x00[2];
};
struct Object_143F76A00_6
{
    void* _unk0x00[2];
};
struct Object_143F76A00_7
{
    void* p00;                          // 0x00
};
struct Object_143F76A00_8
{
    void* p00;                          // 0x00
};
struct Object_143F77400
{
    void* _unk0x00[3];
};
struct Object_143F77400_1
{
    void* _unk0x00[4];
};
struct Object_143F77400_2
{
    void* _unk0x00[2];
};
struct Object_143F77400_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143F77750
{
    char _unk0x00[0x118];
    unsigned char n118;                 // 0x118
};
struct Object_143F777A0
{
    long long n00;                      // 0x00
};
struct Object_143F777A0_1
{
    long long n00;                      // 0x00
};
struct Object_143F778F0
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                      // 0x08
};
struct Object_143F778F0_in77400
{
    void* _unk0x00[2];
};
struct Object_143F779A0
{
    void* p00;                              // 0x00
    char _unk0x08[0x168];
    unsigned char n170;                      // 0x170
};
struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};

extern long long g_00000001489CE6D0;   // 0x00000001489CE6D0
extern char g_00000001489CE718[];   // 0x00000001489CE718





// 0x0000000143F76920
void sub_0000000143F76920(Object_143F76920* pArg1)
{
    sub_00000001415B01F0((Object_1415B01F0*)pArg1);
    pArg1->p198 = sub_00000001406994F0(pArg1, (void*)"NameText");
#line 32 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LevelNamePanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(pArg1->p198, "m_textWidget", "LevelNamePanel requires a NameText child");
    pArg1->p1A0 = sub_00000001406994F0(pArg1, (void*)"DesecratedText");
#line 35 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LevelNamePanel.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_0000000140558430(pArg1->p1A0, "m_desecratedTextWidget", "LevelNamePanel requires a DesecratedText child");
    void* pLocal1 = (void*)TIME_GetNanoseconds();
    pArg1->p1A8 = pLocal1;
}

// 0x0000000143F76A00
void sub_0000000143F76A00(Object_143F76A00_1* pArg1)
{
    int nLocal1 = RoomGetLevelID((ROOM*)(UnitGetCenterRoom()));
    void* pLocal2 = UISystem::GetPropertyStore();
    Object_143F76A00 tLocal3;
    sub_0000000143F77400(pLocal2, (Object_143F77400_2*)(&tLocal3), (void*)0x6D7AE5124A736863ULL);
    if (!sub_0000000140404390())
    {
        unsigned char nLocal4 = 0;
        unsigned char nLocal5 = (unsigned char)sub_000000014036B570(nLocal1);
        if (!nLocal5 && tLocal3.n04)
        {
            tLocal3.n04 = 0;
            ((Interface_143F76A00*)pArg1->p1A0)->vf9(0);
            ((Interface_143F76A00*)pArg1->p1A0)->vf10(0);
            if (nLocal1 == tLocal3.n00)
            {
                nLocal4 = 1;
            }
        }
        else
        {
            if (nLocal5 && !tLocal3.n04 && nLocal1)
            {
                tLocal3.n04 = 1;
                nLocal4 = 1;
            }
        }
        if (nLocal1 != tLocal3.n00 || nLocal4)
        {
            tLocal3.n00 = nLocal1;
            if (nLocal1)
            {
                if (nLocal1 == 8 && sub_0000000140736280(1))
                {
                    void* pLocal6 = pArg1->p198;
                    void* pLocal7 = &pArg1->n170;
                    Object_143F76A00_2 tLocal8;
                    ((sub_00000001403C03E0_Pair*)pLocal7)->Make(&tLocal8);
                    sub_00000001415D8460((Object_1415D8460_1*)pLocal6, &tLocal8);
                }
                else
                {
                    unsigned char nLocal9 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : ((Object_143F76A00_3*)GetGlobalInitParams())->n9CF;
                    void* pLocal10 = &((Object_143F76A00_4*)DATATBLS_GetLevelsTxtRecord(nLocal9, nLocal1))->n14D;
                    void* pLocal11 = pArg1->p198;
                    Object_143F76A00_5 tLocal12;
                    sub_0000000140384160((Object_140384160*)((Object_140384160_in76A00*)(&tLocal12)), ((void*(*)(Object_140384160_in76A00))StrGetStringByKey)(Object_140384160_in76A00(pLocal10)));
                    sub_00000001415D8460((Object_1415D8460_1*)pLocal11, &tLocal12);
                }
                ((Interface_143F76A00_1*)pArg1->p198)->vf9(1);
                ((Interface_143F76A00_1*)pArg1->p198)->vf10(1);
                if (tLocal3.n04)
                {
                    void* pLocal13 = pArg1->p1A0;
                    Object_143F76A00_6 tLocal14;
                    sub_0000000140384160((Object_140384160*)((Object_140384160_in76A00*)(&tLocal14)), ((void*(*)(Object_140384160_in76A00))StrGetStringByKey)(Object_140384160_in76A00((void*)"EnteringDesecratedLevelNotification")));
                    sub_00000001415D8460((Object_1415D8460_1*)pLocal13, &tLocal14);
                    ((Interface_143F76A00*)pArg1->p1A0)->vf9(1);
                    ((Interface_143F76A00*)pArg1->p1A0)->vf10(1);
                }
                void* pLocal15 = sub_0000000143F771A0(tLocal3.n04 ? pArg1->f16C : pArg1->f168);
                tLocal3.p08 = pLocal15;
            }
        }
        else
        {
            void* pLocal16 = (void*)TIME_GetNanoseconds();
            void* pLocal17 = sub_0000000143F77BA0((void*)50);
            void* pLocal18 = sub_000000014037A6E0(pLocal16, pArg1->p1A8);
            void* pLocal19 = ((Object_143F76A00_7*)sub_0000000140381DA0((Object_140381DA0_1*)(&pLocal18), (Object_140381DA0*)(&pLocal17)))->p00;
            void* pLocal20 = sub_000000014068DA70(tLocal3.p08, pLocal19);
            tLocal3.p08 = ((Object_143F76A00_8*)sub_0000000143F777A0((Object_143F777A0*)(&pLocal20), (Object_143F777A0_1*)""))->p00;
        }
        void* pLocal21 = UISystem::GetPropertyStore();
        sub_0000000143F77580(pLocal21, (void*)0x6D7AE5124A736863ULL, &tLocal3);
    }
    if (!nLocal1 || sub_000000014358CAB0((long long)tLocal3.p08, g_00000001489CE6D0))
    {
        ((Interface_143F76A00_1*)pArg1->p198)->vf9(0);
        ((Interface_143F76A00_1*)pArg1->p198)->vf10(0);
        ((Interface_143F76A00*)pArg1->p1A0)->vf9(0);
        ((Interface_143F76A00*)pArg1->p1A0)->vf10(0);
    }
    void* pLocal22 = (void*)TIME_GetNanoseconds();
    pArg1->p1A8 = pLocal22;
    Update_1415B02A0((Object_1415B02A0_1*)pArg1);
}

// 0x0000000143F77400
void* sub_0000000143F77400(void* pArg1, Object_143F77400_2* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    void* pLocal2 = pArg3;
    Object_143F77400 tLocal3;
    sub_0000000140410880(pLocal1, &tLocal3, &pLocal2);
    void* pLocal4 = pArg1;
    Object_143F77400_1 tLocal5;
    Object_143F77400_2* pLocal6;
    if (sub_000000014040E4E0(&tLocal3, sub_00000001404106D0(pLocal4, &tLocal5)))
    {
        Object_143F77400_2 tLocal7;
        tLocal7 = *(Object_143F77400_2*)sub_0000000143F77550(sub_000000014040E6D0(&((Object_143F77400_3*)sub_000000014040E6A0(&tLocal3))->n08));
        pLocal6 = &tLocal7;
    }
    else
    {
        Object_143F778F0_in77400 tLocal8 = {};
        pLocal6 = (Object_143F77400_2*)sub_0000000143F778F0((Object_143F778F0*)(&tLocal8));
    }
    Object_143F77400_2* pLocal9 = pLocal6;
    *pArg2 = *pLocal9;
    return pArg2;
}

// 0x0000000143F77750
void* sub_0000000143F77750(Object_143F77750* pArg1, void* pArg2)
{
    pArg1->n118 = 0;
    sub_0000000141599C20((Object_141599C20*)pArg1, pArg2, (void*)16);
    return pArg1;
}

// 0x0000000143F777A0
void* sub_0000000143F777A0(Object_143F777A0* pArg1, Object_143F777A0_1* pArg2)
{
    void* pLocal1 = !sub_0000000140388CB0(pArg1->n00, pArg2->n00) ? (void*)pArg1 : (void*)pArg2;
    return pLocal1;
}

// 0x0000000143F77810
void* sub_0000000143F77810(Object_1415B5BF0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489CE718;
    pArg1->f168 = 0.0f;
    pArg1->f16C = 0.0f;
    sub_0000000140339830(&pArg1->n170);
    pArg1->p198 = nullptr;
    pArg1->p1A0 = nullptr;
    __stosb((unsigned char*)(&pArg1->n1A8), 0, 8);
    return pArg1;
}

// 0x0000000143F778F0
void* sub_0000000143F778F0(Object_143F778F0* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n04 = 0;
    __stosb((unsigned char*)(&pArg1->n08), 0, 8);
    return pArg1;
}

// 0x0000000143F779A0
void sub_0000000143F779A0(Object_143F779A0* pArg1)
{
    pArg1->p00 = g_00000001489CE718;
    FreeBuffer(&pArg1->n170);
    sub_00000001415B5CC0(pArg1);
}

