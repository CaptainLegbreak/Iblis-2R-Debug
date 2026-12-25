// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143636E80_1;
struct Object_143654150;
struct Object_143654490;
struct Object_143654D10;
struct Object_143657250;
struct Object_143657250_1;
struct Object_143657250_2;
struct Object_143656130;
struct Object_143656130_1;
struct Object_143656130_2;
struct Object_143656130_2;
struct Object_143656130_2;
struct Object_143656130_5;
struct Object_143656130_6;
struct Object_143656130_7;
struct Object_143656130_8;
struct Object_143656130_9;
struct Object_143656130_10;
struct Object_143656130_11;
struct Object_143656130_12;
struct Object_143656130_13;
struct Object_143656130_14;
struct Object_143656130_15;
struct Object_143656130_2;
struct Object_143656130_17;
struct Object_143656130_18;
struct Object_143656130_19;
struct Object_143656130_20;
struct Object_143656130_21;
struct Object_143656130_22;
struct Object_143656130
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x17];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x17];
    unsigned char n40;                  // 0x40
};
struct Object_143656130_1
{
    void* _unk0x00[2];
};
struct Object_143656130_2
{
    void* _unk0x00[2];
};
struct Object_143656130_5
{
    void* _unk0x00[3];
};
struct Object_143656130_6
{
    unsigned char n00;                  // 0x00
};
struct Object_143656130_7
{
    void* _unk0x00[3];
};
struct Object_143656130_8
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};
struct Object_143656130_9
{
    unsigned char n00;                  // 0x00
};
struct Object_143656130_10
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_143656130_11
{
    int n00;                            // 0x00
    unsigned int n04;                   // 0x04
};
struct Object_143656130_12
{
    int _unk0x00;
    unsigned int n04;                   // 0x04
    Object_143656130_19* p08;           // 0x08
};
struct Object_143656130_13
{
    char _unk0x00[0x4];
    unsigned int n04;                   // 0x04
};
struct Object_143656130_14
{
    void* _unk0x00[4];
};
struct Object_143656130_15
{
    void* _unk0x00[2];
};
struct Object_143656130_17
{
    void* _unk0x00[2];
};
struct Object_143656130_18
{
    int n00;                            // 0x00
};
struct Object_143656130_19
{
    unsigned int n00;                   // 0x00
};
struct Object_143656130_20
{
    int _unk0x00;
    unsigned int n04;                   // 0x04
    void* _unk0x08[1];
};
struct Object_143656130_21
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_143656130_22
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};

struct Object_14365A740
{
    void sub_000000014365A740(unsigned int);   // 0x000000014365A740
    void* _unk0x00[1];
};
void* sub_000000014362D680(void*, void*);   // 0x000000014362D680
void sub_0000000143633440(void*);   // 0x0000000143633440
bool sub_0000000143635380(void*);   // 0x0000000143635380
int sub_0000000143635950(void*);   // 0x0000000143635950
void* sub_0000000143636CD0(void*);   // 0x0000000143636CD0
void* sub_0000000143636D70(void*);   // 0x0000000143636D70
void* sub_0000000143636E80(Object_143636E80_1*);   // 0x0000000143636E80
void sub_0000000143653750(void*, void*);   // 0x0000000143653750
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_0000000143653950(void*);   // 0x0000000143653950
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_00000001436539C0(void*, void*);   // 0x00000001436539C0
void* sub_0000000143653D30(void*, void*, void*);   // 0x0000000143653D30
void* sub_0000000143654150(Object_143654150*, void*);   // 0x0000000143654150
void* sub_0000000143654440(void*, int, int, void*);   // 0x0000000143654440
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000143654490(Object_143654490*);   // 0x0000000143654490
void sub_00000001436544D0(void*);   // 0x00000001436544D0
void* sub_00000001436546C0(void*, unsigned int);   // 0x00000001436546C0
void sub_0000000143654CB0(void*);   // 0x0000000143654CB0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143654D10(Object_143654D10*, void*);   // 0x0000000143654D10
void* sub_0000000143657250(void*, Object_143636E80_1*, Object_143656130_2, Object_143657250_1*, Object_143657250_2*);   // 0x0000000143657250
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143659AA0(void*, void*, unsigned char);   // 0x0000000143659AA0
void sub_0000000143659B00(void*, void*, unsigned char);   // 0x0000000143659B00
void sub_0000000143659C50(void*, void*);   // 0x0000000143659C50
void sub_0000000143659D10(void*);   // 0x0000000143659D10
void* sub_0000000143659DE0(void*, int);   // 0x0000000143659DE0
void sub_000000014365A5D0(void*);   // 0x000000014365A5D0
int sub_000000014365A850(void*, void*);   // 0x000000014365A850
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_000000014365A8E0(void*, int, void*);   // 0x000000014365A8E0
void sub_000000014365A970(void*, void*);   // 0x000000014365A970
void sub_000000014365AA90(void*, void*);   // 0x000000014365AA90
void sub_000000014365AB50(void*);   // 0x000000014365AB50
int sub_000000014365AB80(void*);   // 0x000000014365AB80
void* sub_000000014365B060(void*);   // 0x000000014365B060
void* sub_000000014365B080(void*);   // 0x000000014365B080
void* sub_000000014365B0A0(void*);   // 0x000000014365B0A0
void* sub_000000014365B0D0(void*);   // 0x000000014365B0D0

// 0x0000000143656130
int sub_0000000143656130(Object_143656130* pArg1, void* pArg2)
{
    if (sub_0000000143635380(&pArg1->n28))
    {
        return 0;
    }
    Object_143656130_1 tLocal2;
    void* pLocal1 = &tLocal2;
    Object_143656130_2 tLocal3;
    tLocal3 = *(Object_143656130_2*)sub_000000014362D680(pLocal1, &pArg1->n10);
    void* pLocal4 = pArg1->p08;
    Object_143656130_2 tLocal5;
    tLocal5 = tLocal3;
    Object_143656130_5 tLocal6;
    sub_0000000143653D30(&tLocal6, pLocal4, &tLocal5);
    Object_143656130_6 tLocal8 = {};
    unsigned char nLocal7 = tLocal8.n00;
    unsigned char nLocal9 = nLocal7;
    void* pLocal10 = sub_000000014365B0D0(&tLocal6);
    void* pLocal11 = sub_000000014365B080(&tLocal6);
    sub_0000000143659B00(pLocal11, pLocal10, nLocal9);
    Object_143656130_7 tLocal12;
    sub_0000000143659C50(&tLocal12, pArg1->p08);
    void* pLocal13 = &pArg1->n28;
    Object_143656130_8* pLocal14 = (Object_143656130_8*)sub_0000000143636D70(pLocal13);
    void* pLocal15 = sub_0000000143636E80((Object_143636E80_1*)pLocal13);
    for (; pLocal14 != pLocal15; pLocal14 = (Object_143656130_8*)(&pLocal14->n0C))
    {
        void* pLocal16 = pLocal14;
        void* pLocal17 = pLocal16;
        sub_000000014365A970(&tLocal12, &pLocal17);
    }
    Object_143656130_9 tLocal19 = {};
    unsigned char nLocal18 = tLocal19.n00;
    unsigned char nLocal20 = nLocal18;
    void* pLocal21 = sub_000000014365B0A0(&tLocal12);
    void* pLocal22 = sub_000000014365B060(&tLocal12);
    sub_0000000143659AA0(pLocal22, pLocal21, nLocal20);
    sub_0000000143654CB0(pArg2);
    void* pLocal23 = &tLocal12;
    Object_143656130_10* pLocal24 = (Object_143656130_10*)sub_000000014365B060(pLocal23);
    void* pLocal25 = sub_000000014365B0A0(pLocal23);
    for (; pLocal24 != pLocal25; pLocal24 = (Object_143656130_10*)(&pLocal24->n08))
    {
        Object_143656130_11* pLocal26 = (Object_143656130_11*)pLocal24->p00;
        if (pLocal26->n00 == -1)
        {
            continue;
        }
        Object_143656130_12 tLocal27;
        sub_0000000143654490((Object_143654490*)(&tLocal27));
        tLocal27.n04 = 0;
        int nLocal28 = 0;
        for (; (unsigned int)nLocal28 < (unsigned int)sub_000000014365AB80(&tLocal6); ++nLocal28)
        {
            if (((Object_143656130_13*)sub_0000000143659DE0(&tLocal6, nLocal28))->n04 >= pLocal26->n04)
            {
                *(Object_143656130_2*)(&tLocal27) = *(Object_143656130_2*)sub_0000000143659DE0(&tLocal6, nLocal28);
                ((Object_14365A740*)(&tLocal6))->sub_000000014365A740(nLocal28);
                break;
            }
        }
        if (tLocal27.n04 > 0)
        {
            Object_143656130_14 tLocal29;
            sub_0000000143653750(&tLocal29, pArg1->p08);
            Object_143656130_15 tLocal31;
            void* pLocal30 = &tLocal31;
            Object_143656130_17 tLocal33;
            sub_0000000143657250(&tLocal33, (Object_143636E80_1*)(&tLocal29), *(Object_143656130_2*)sub_000000014362D680(pLocal30, &pArg1->n28), (Object_143657250_1*)pLocal26, (Object_143657250_2*)(&tLocal27));
            void* pLocal34 = &pArg1->n28;
            unsigned int nLocal35 = sub_000000014365A850(pLocal34, sub_0000000143636CD0(&tLocal33));
            unsigned int nLocal36 = nLocal35 + sub_0000000143635950(&tLocal33);
            for (; nLocal35 < nLocal36; ++nLocal35)
            {
                void* pLocal37 = &pArg1->n28;
                ((Object_143656130_18*)sub_00000001436546C0(pLocal37, nLocal35))->n00 = -1;
            }
            unsigned int nLocal39 = (int)(long long)sub_00000001436539C0(&tLocal29, 0) + sub_0000000143653950(&tLocal29);
#line 272 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\maintenance\\compaction_algorithm_fillholes.cpp"
            D2_ASSERT_TEXT(tLocal27.p08->n00 >= nLocal39, "fittingSpace.spanAfterFreeSpaceEnds->offset >= movedSpanEndOffset");
            unsigned int nLocal40 = tLocal27.p08->n00 - nLocal39;
            if (nLocal40 > 0)
            {
                Object_143656130_20 tLocal41;
                sub_0000000143654440(&tLocal41, nLocal39, nLocal40, tLocal27.p08);
                unsigned char nLocal42 = 0;
                int nLocal43 = 0;
                for (; (unsigned int)nLocal43 < (unsigned int)sub_000000014365AB80(&tLocal6); ++nLocal43)
                {
                    if (tLocal41.n04 < ((Object_143656130_13*)sub_0000000143659DE0(&tLocal6, nLocal43))->n04)
                    {
                        nLocal42 = 1;
                        sub_000000014365A8E0(&tLocal6, nLocal43, &tLocal41);
                        break;
                    }
                }
                if (!nLocal42)
                {
                    sub_000000014365AA90(&tLocal6, &tLocal41);
                }
            }
            sub_0000000143654D10((Object_143654D10*)pArg2, &tLocal29);
            sub_0000000143633440(&tLocal29);
        }
        else
        {
            void* pLocal44 = &pArg1->n40;
            sub_0000000143654150((Object_143654150*)pLocal44, pLocal26);
            void* pLocal45 = &pArg1->n28;
            void* pLocal46 = &pArg1->n28;
            ((Object_143656130_18*)sub_00000001436546C0(pLocal45, sub_000000014365A850(pLocal46, pLocal26)))->n00 = -1;
        }
    }
    sub_000000014365A5D0(&pArg1->n28);
    sub_000000014365AB50(&pArg1->n28);
    int nLocal47 = 0;
    void* pLocal48 = &tLocal6;
    Object_143656130_21* pLocal49 = (Object_143656130_21*)sub_000000014365B080(pLocal48);
    void* pLocal50 = sub_000000014365B0D0(pLocal48);
    for (; pLocal49 != pLocal50; pLocal49 = (Object_143656130_21*)(&pLocal49->n10))
    {
        Object_143656130_22* pLocal51 = (Object_143656130_22*)pLocal49;
        nLocal47 += pLocal51->n04;
    }
    int nLocal52 = nLocal47;
    sub_0000000143659D10(&tLocal12);
    sub_00000001436544D0(&tLocal6);
    return nLocal52;
}
