// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143636E80_1;
struct Object_1436537A0;
struct Object_143653950;
struct Object_143653CB0;
struct Object_143654CB0;
struct Object_143654D10;
struct Object_14365A850;
struct Object_14365A850_1;
struct Object_143656840;
struct Object_143656840_1;
struct Object_143656840_2;
struct Object_143656840_3;
struct Object_143656840_4;
struct Object_143656840_5;
struct Object_143656840_6;
struct Object_143656840_7;
struct Object_143656840_8;
struct Object_143656840_9;
struct Object_143656840_10;
struct Object_143656840_11;
struct Object_143656840_12;
struct Object_143656840
{
    void* _unk0x00[2];
};
struct Object_143656840_1
{
    void* _unk0x00[2];
};
struct Object_143656840_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x2F];
    unsigned char n40;                  // 0x40
};
struct Object_143656840_3
{
    void* _unk0x00[4];
};
struct Object_143656840_4
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
    char _unk0x08[0x4];
    unsigned char n0C;                  // 0x0C
};
struct Object_143656840_5
{
    void* _unk0x00[2];
};
struct Object_143656840_6
{
    void* _unk0x00[2];
};
struct Object_143656840_7
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB];
};
struct Object_143656840_8
{
    void* _unk0x00[4];
};
struct Object_143656840_9
{
    void* _unk0x00[2];
};
struct Object_143656840_10
{
    char _unk0x00[0x4];
    unsigned int n04;                   // 0x04
};
struct Object_143656840_11
{
    void* _unk0x00[2];
};
struct Object_143656840_12
{
    int n00;                            // 0x00
};

struct Object_14365A610
{
    void sub_000000014365A610(unsigned int, int);   // 0x000000014365A610
    void* _unk0x00[1];
};
void* sub_000000014362D680(void*, void*);   // 0x000000014362D680
void sub_0000000143632090(void*, void*);   // 0x0000000143632090
void sub_0000000143633440(void*);   // 0x0000000143633440
bool sub_0000000143635380(void*);   // 0x0000000143635380
int sub_0000000143635AA0(void*);   // 0x0000000143635AA0
void* sub_0000000143636D70(void*);   // 0x0000000143636D70
void* sub_0000000143636E80(Object_143636E80_1*);   // 0x0000000143636E80
void* sub_00000001436537A0(Object_1436537A0*, void*, void*);   // 0x00000001436537A0
int sub_0000000143653850(void*);   // 0x0000000143653850
int sub_0000000143653950(Object_143653950*);   // 0x0000000143653950
void sub_0000000143653A00(Object_143636E80_1*, int);   // 0x0000000143653A00
int sub_0000000143653BA0(Object_143656840_1);   // 0x0000000143653BA0
// iblis: differs a struct is passed by value
void* sub_0000000143653CB0(Object_143656840_1, Object_143653CB0*);   // 0x0000000143653CB0
// iblis: differs a struct is passed by value
void* sub_0000000143654CB0(Object_143654CB0*);   // 0x0000000143654CB0
void sub_0000000143654D10(Object_143654D10*, void*);   // 0x0000000143654D10
void* sub_000000014365A580(void*, void*, int);   // 0x000000014365A580
int sub_000000014365A850(Object_14365A850_1*, Object_14365A850*);   // 0x000000014365A850
void sub_000000014365AA00(void*, void*);   // 0x000000014365AA00

// 0x0000000143656840
void sub_0000000143656840(Object_143656840_2* pArg1, void* pArg2)
{
    Object_143656840 tLocal2;
    void* pLocal1 = &tLocal2;
    unsigned int nLocal3 = sub_0000000143653BA0(*(Object_143656840_1*)sub_000000014362D680(pLocal1, &pArg1->n10));
    void* pLocal4 = sub_0000000143636E80((Object_143636E80_1*)(&pArg1->n40));
    void* pLocal5 = sub_0000000143636D70(&pArg1->n40);
    sub_0000000143632090(pLocal5, pLocal4);
    while (!sub_0000000143635380(&pArg1->n40))
    {
        Object_143656840_4* pLocal6 = (Object_143656840_4*)sub_0000000143636D70(&pArg1->n40);
        Object_143656840_3 tLocal7;
        sub_00000001436537A0((Object_1436537A0*)(&tLocal7), pArg1->p08, pLocal6);
#line 328 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\maintenance\\compaction_algorithm_fillholes.cpp"
        D2_ASSERT_TEXT(pLocal6->n00 >= nLocal3, "start->offset >= packedEndOffset");
        Object_143656840_5 tLocal9;
        void* pLocal8 = &tLocal9;
        Object_143656840_10* pLocal10 = (Object_143656840_10*)sub_0000000143653CB0(*(Object_143656840_1*)sub_000000014362D680(pLocal8, &pArg1->n40), (Object_143653CB0*)pLocal6);
        while (pLocal10)
        {
            sub_000000014365AA00(&tLocal7, pLocal10);
            Object_143656840_6 tLocal12;
            void* pLocal11 = &tLocal12;
            pLocal10 = (Object_143656840_10*)sub_0000000143653CB0(*(Object_143656840_1*)sub_000000014362D680(pLocal11, &pArg1->n40), (Object_143653CB0*)pLocal10);
        }
        unsigned int nLocal13 = pLocal6->n00 - nLocal3;
        if (!nLocal13)
        {
            void* pLocal14 = &pArg1->n10;
            int nLocal15 = sub_0000000143635AA0(&tLocal7);
            void* pLocal16 = sub_0000000143636D70(&tLocal7);
            sub_000000014365A580(pLocal14, pLocal16, nLocal15);
            nLocal3 += sub_0000000143653950((Object_143653950*)(&tLocal7));
            void* pLocal17 = &pArg1->n40;
            ((Object_14365A610*)pLocal17)->sub_000000014365A610(0, sub_0000000143653850(&tLocal7));
            sub_0000000143633440(&tLocal7);
            continue;
        }
        sub_0000000143654CB0((Object_143654CB0*)pArg2);
        if (sub_0000000143653850(&tLocal7) == sub_0000000143635AA0(&pArg1->n40))
        {
            sub_0000000143653A00((Object_143636E80_1*)(&tLocal7), nLocal3);
            sub_0000000143654D10((Object_143654D10*)pArg2, &tLocal7);
            void* pLocal18 = &pArg1->n10;
            int nLocal19 = sub_0000000143635AA0(&tLocal7);
            void* pLocal20 = sub_0000000143636D70(&tLocal7);
            sub_000000014365A580(pLocal18, pLocal20, nLocal19);
            sub_0000000143633440(&tLocal7);
            return;
        }
        pLocal6 = (Object_143656840_4*)(&((Object_143656840_7*)sub_0000000143636D70(&pArg1->n40))[(unsigned int)sub_0000000143653850(&tLocal7)].n00);
        while (pLocal6 != sub_0000000143636E80((Object_143636E80_1*)(&pArg1->n40)))
        {
            if (pLocal6->n04 <= nLocal13)
            {
                Object_143656840_8 tLocal21;
                sub_00000001436537A0((Object_1436537A0*)(&tLocal21), pArg1->p08, pLocal6);
                nLocal13 -= pLocal6->n04;
                Object_143656840_9 tLocal23;
                void* pLocal22 = &tLocal23;
                pLocal10 = (Object_143656840_10*)sub_0000000143653CB0(*(Object_143656840_1*)sub_000000014362D680(pLocal22, &pArg1->n40), (Object_143653CB0*)pLocal6);
                while (pLocal10)
                {
                    if (pLocal10->n04 > nLocal13)
                    {
                        break;
                    }
                    sub_000000014365AA00(&tLocal21, pLocal10);
                    nLocal13 -= pLocal10->n04;
                    Object_143656840_11 tLocal25;
                    void* pLocal24 = &tLocal25;
                    pLocal10 = (Object_143656840_10*)sub_0000000143653CB0(*(Object_143656840_1*)sub_000000014362D680(pLocal24, &pArg1->n40), (Object_143653CB0*)pLocal10);
                }
#line 382 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\maintenance\\compaction_algorithm_fillholes.cpp"
                D2_ASSERT_TEXT(sub_0000000143653950((Object_143653950*)(&tLocal21)) == ((Object_143656840_12*)sub_0000000143636D70(&pArg1->n40))->n00 - nLocal3 - nLocal13, "fitSpans.GetTotalSpanSize() == (m_tooLarge.begin()->offset - packedEndOffset) - remainingHoleSize");
                sub_0000000143653A00((Object_143636E80_1*)(&tLocal21), nLocal3);
                nLocal3 += sub_0000000143653950((Object_143653950*)(&tLocal21));
                sub_0000000143654D10((Object_143654D10*)pArg2, &tLocal21);
                void* pLocal26 = &pArg1->n10;
                int nLocal27 = sub_0000000143635AA0(&tLocal21);
                void* pLocal28 = sub_0000000143636D70(&tLocal21);
                sub_000000014365A580(pLocal26, pLocal28, nLocal27);
                void* pLocal29 = &pArg1->n40;
                int nLocal30 = sub_0000000143653850(&tLocal21);
                void* pLocal31 = &pArg1->n40;
                unsigned int nLocal32 = sub_000000014365A850((Object_14365A850_1*)pLocal31, (Object_14365A850*)pLocal6);
                ((Object_14365A610*)pLocal29)->sub_000000014365A610(nLocal32, nLocal30);
                pLocal6 = (Object_143656840_4*)(&((Object_143656840_7*)sub_0000000143636D70(&pArg1->n40))[(unsigned int)sub_0000000143653850(&tLocal7)].n00);
                sub_0000000143633440(&tLocal21);
            }
            else
            {
                pLocal6 = (Object_143656840_4*)(&pLocal6->n0C);
            }
        }
#line 399 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\maintenance\\compaction_algorithm_fillholes.cpp"
        D2_ASSERT_TEXT(nLocal3 == ((Object_143656840_12*)sub_0000000143636D70(&pArg1->n40))->n00 - nLocal13, "packedEndOffset == m_tooLarge.begin()->offset - remainingHoleSize");
        sub_0000000143653A00((Object_143636E80_1*)(&tLocal7), nLocal3);
        sub_0000000143654D10((Object_143654D10*)pArg2, &tLocal7);
        void* pLocal33 = &pArg1->n10;
        int nLocal34 = sub_0000000143635AA0(&tLocal7);
        void* pLocal35 = sub_0000000143636D70(&tLocal7);
        sub_000000014365A580(pLocal33, pLocal35, nLocal34);
        void* pLocal36 = &pArg1->n40;
        ((Object_14365A610*)pLocal36)->sub_000000014365A610(0, sub_0000000143653850(&tLocal7));
        nLocal3 += sub_0000000143653950((Object_143653950*)(&tLocal7));
        sub_0000000143633440(&tLocal7);
    }
}
