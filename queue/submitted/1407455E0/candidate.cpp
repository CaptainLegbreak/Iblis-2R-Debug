// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14069E350;
struct Object_14074B3F0;
struct Object_1408CB310;
struct Object_1415B01F0;
struct Object_1407455E0;
struct Object_1407455E0_1;
struct Object_1407455E0_2;
struct Object_1407455E0_3;
struct Object_1407455E0_4;
struct Object_1407455E0_5;
struct Object_1407455E0_6;
struct Object_1407455E0_7;
struct Object_1407455E0_8;
struct Object_1407455E0_9;
struct Object_1407455E0
{
    char _unk0x00[0x248];
    void* p248;                         // 0x248
    char _unk0x250[0x28];
    unsigned char n278;                 // 0x278
    char _unk0x279[0x27];
    void* p2A0;                         // 0x2A0
    unsigned char n2A8;                 // 0x2A8
};
struct Object_1407455E0_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_1407455E0_2
{
    long long _unk0x00[5];
};
struct Object_1407455E0_3
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_1407455E0_4
{
    void* _unk0x00[4];
};
struct Object_1407455E0_5
{
    void* p00;                          // 0x00
};
struct Object_1407455E0_6
{
    unsigned char n00;                  // 0x00
};
struct Object_1407455E0_7
{
    void* _unk0x00[5];
};
struct Object_1407455E0_8
{
    unsigned char n00;                  // 0x00
};
struct Object_1407455E0_9
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[2];
};

struct D2Array_14074BB00
{
    void*& operator[](unsigned long long);   // 0x000000014074BB00
    void* _unk0x00[1];
};
extern char g_000000014997D1B4[];   // 0x000000014997D1B4
void* sub_0000000140473CE0(void*);   // 0x0000000140473CE0
void sub_0000000140477390(void*);   // 0x0000000140477390
void* sub_0000000140553940(unsigned char, void*);   // 0x0000000140553940
void* sub_000000014055D2E0(void*);   // 0x000000014055D2E0
void* Insert(void*, void*, void*);   // 0x0000000140644300
void* sub_000000014069E350(Object_14069E350*);   // 0x000000014069E350
void* sub_000000014074AE30(void*, int);   // 0x000000014074AE30
void* sub_000000014074AE70(void*, void*);   // 0x000000014074AE70
void* sub_000000014074B3E0(void*);   // 0x000000014074B3E0
void* sub_000000014074B3F0(Object_14074B3F0*);   // 0x000000014074B3F0
void* sub_000000014074C5A0(void*);   // 0x000000014074C5A0
void* sub_000000014074C600(void*);   // 0x000000014074C600
int sub_00000001408CB310(Object_1408CB310*);   // 0x00000001408CB310
bool GetRenderingToHD();   // 0x000000014158F0B0
void sub_00000001415B01F0(Object_1415B01F0*);   // 0x00000001415B01F0
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x00000001407455E0
void sub_00000001407455E0(Object_1407455E0* pArg1)
{
    unsigned char nLocal1 = !sub_000000014074AE70(pArg1, (void*)"basicstash_container") ? true : false;
    pArg1->n2A8 = GetRenderingToHD() && !nLocal1 ? 1 : 0;
    if (pArg1->n2A8)
    {
        Object_1407455E0_1 tLocal2;
        tLocal2.p00 = sub_000000014074AE70(pArg1, (void*)"basicstash_container");
        tLocal2.p08 = sub_000000014074AE70(pArg1, (void*)"basicstash_container");
        tLocal2.p10 = sub_000000014074AE70(pArg1, (void*)"advancedstash_gems");
        tLocal2.p18 = sub_000000014074AE70(pArg1, (void*)"advancedstash_materials");
        tLocal2.p20 = sub_000000014074AE70(pArg1, (void*)"advancedstash_runes");
        *(Object_1407455E0_2*)(&pArg1->n278) = *(Object_1407455E0_2*)(&tLocal2);
        pArg1->p2A0 = sub_000000014074AE70(pArg1, (void*)"advancedstash_horadriccube");
#line 422 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BankPanel.cpp"
        D2_ASSERT_TEXT(pArg1->p2A0, "m_horadricCube");
        void* pLocal3 = g_000000014997D1B4;
        Object_1407455E0_3* pLocal4 = (Object_1407455E0_3*)sub_000000014074C5A0(pLocal3);
        void* pLocal5 = sub_000000014074C600(pLocal3);
        for (; pLocal4 != pLocal5; pLocal4 = (Object_1407455E0_3*)(&pLocal4->n02))
        {
            void* pLocal6 = pLocal4;
            Object_1407455E0_4 tLocal7;
            sub_000000014055D2E0(&tLocal7);
            Object_1407455E0_6* pLocal8 = (Object_1407455E0_6*)sub_000000014074B3F0((Object_14074B3F0*)pLocal6);
            Object_1407455E0_8* pLocal9 = (Object_1407455E0_8*)sub_000000014074B3E0(pLocal6);
            void* pLocal10 = &pArg1->n278;
            void* widget = ((Object_1407455E0_5*)&((D2Array_14074BB00*)pLocal10)->operator[]((unsigned long long)(unsigned int)pLocal8->n00))->p00;
#line 438 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BankPanel.cpp"
            D2_ASSERT_TEXT(widget, "widget");
            int nLocal12 = 0;
            for (; (void*)(long long)nLocal12 < sub_000000014069E350((Object_14069E350*)widget); ++nLocal12)
            {
                void* pLocal13 = sub_000000014074AE30(widget, nLocal12);
                int nLocal14 = sub_00000001408CB310((Object_1408CB310*)pLocal13);
                Object_1407455E0_7 tLocal15;
                Insert(&tLocal7, &tLocal15, &nLocal14);
            }
            void* pLocal16 = sub_0000000140473CE0(&tLocal7);
            unsigned char nLocal17 = pLocal9->n00;
            sub_0000000140553940(nLocal17, pLocal16);
            sub_0000000140477390(&tLocal7);
        }
        void* pLocal18 = (void*)TIME_GetNanoseconds();
        pArg1->p248 = pLocal18;
    }
    else
    {
        Object_1407455E0_9 tLocal19;
        tLocal19.p00 = sub_000000014074AE70(pArg1, (void*)"grid");
        tLocal19.p08 = sub_000000014074AE70(pArg1, (void*)"grid");
        __stosb((unsigned char*)(&tLocal19.n10), 0, 24);
        *(Object_1407455E0_2*)(&pArg1->n278) = *(Object_1407455E0_2*)(&tLocal19);
    }
    sub_00000001415B01F0((Object_1415B01F0*)pArg1);
}
