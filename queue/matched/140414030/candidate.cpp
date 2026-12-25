// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141999910;
struct Object_141999A30_2;
struct Object_1419FA980;
struct Object_1419FAAF0;
struct Object_140414030;
struct Object_140414030_1;
struct Object_140414030_2;
struct Object_140414030_3;
struct Object_140414030_4;
struct Object_140414030_5;
struct Object_140414030_6;
struct Object_140414030
{
    long long _unk0x00[98];
};
struct Object_140414030_1
{
    long long _unk0x00[98];
};
struct Object_140414030_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int a08[4];
};
struct Object_140414030_3
{
    int n00;                            // 0x00
};
struct Object_140414030_4
{
    long long _unk0x00[98];
};
struct Object_140414030_5
{
    long long _unk0x00[98];
};
struct Object_140414030_6
{
    long long _unk0x00[4];
};

extern void* g_0000000149951AF0;   // 0x0000000149951AF0
extern void* g_0000000149D2BAA0;   // 0x0000000149D2BAA0
int sub_0000000140340A90(void*);   // 0x0000000140340A90
int sub_0000000140340B00(void*, void*, ...);   // 0x0000000140340B00
int sub_00000001403440A0(void*, void*, ...);   // 0x00000001403440A0
void* sub_0000000140367DC0();   // 0x0000000140367DC0
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_0000000140367FA0(int);   // 0x0000000140367FA0
bool sub_00000001403BD260(void*, void*);   // 0x00000001403BD260
void* sub_000000014041E530(void*);   // 0x000000014041E530
int sub_0000000140BCB050(void*, void*, void*, void*, void*);   // 0x0000000140BCB050
void* sub_0000000141999910(Object_141999910*, void*, unsigned char);   // 0x0000000141999910
void* GetSaveFile(Object_141999A30_2*, void*, unsigned char);   // 0x0000000141999A30
int sub_00000001419FA980(Object_1419FA980*, void*, unsigned int, long long);   // 0x00000001419FA980
int sub_00000001419FAAF0(Object_1419FAAF0*, void*, unsigned int, unsigned long long);   // 0x00000001419FAAF0
bool sub_00000001419FADD0(void*);   // 0x00000001419FADD0

// 0x0000000140414030
void* sub_0000000140414030(void* pArg1, void* pArg2)
{
    int nLocal1 = sub_0000000140367E00();
    void* pLocal2 = sub_0000000140367FA0(nLocal1);
    void* pLocal3 = sub_0000000140367DC0();
    Object_140414030 tLocal5;
    void* pLocal4 = (void*)(unsigned long long)(unsigned int)sub_0000000140340A90(&tLocal5);
    sub_0000000140BCB050(&tLocal5, pLocal4, pLocal2, pLocal3, 0);
#line 1046 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp"
    D2_ASSERT_TEXT(sub_00000001403BD260(sub_000000014041E530(pArg1), &tLocal5), "container.GetName() == containerName");
    void* pLocal6 = g_0000000149951AF0;
    void* pLocal7 = sub_0000000140367DC0();
    Object_140414030_1 tLocal9;
    void* pLocal8 = (void*)(unsigned long long)(unsigned int)sub_0000000140340A90(&tLocal9);
    sub_0000000140BCB050(&tLocal9, pLocal8, pLocal2, pLocal7, pLocal6);
    void* pLocal10 = sub_0000000141999910((Object_141999910*)pArg1, &tLocal9, 0);
    Object_140414030_2 tLocal14 = {};
    int nLocal11 = 0;
    int nLocal12 = 0;
    unsigned int nLocal13 = sub_00000001419FAAF0((Object_1419FAAF0*)pArg2, &tLocal14, 24, 0);
    if ((unsigned long long)nLocal13 != 24 || tLocal14.n00 != 12)
    {
        tLocal14.n00 = 12;
        tLocal14.n04 = 1;
        tLocal14.a08[0] = ((Object_140414030_3*)g_0000000149D2BAA0)->n00;
        nLocal11 = 1;
        for (; nLocal12 < 4; ++nLocal12)
        {
            Object_140414030_4 tLocal15;
            sub_0000000140340B00(&tLocal15, (void*)"%s.ma%d", &tLocal5, nLocal12);
            void* pLocal16 = GetSaveFile((Object_141999A30_2*)pArg1, &tLocal15, 0);
            if (pLocal16)
            {
                sub_00000001419FADD0(pLocal16);
            }
            sub_00000001419FADD0(pArg2);
        }
    }
    else
    {
        for (; nLocal12 < 4; ++nLocal12)
        {
            if (tLocal14.a08[nLocal12] == ((Object_140414030_3*)g_0000000149D2BAA0)->n00)
            {
                break;
            }
        }
        if (nLocal12 == 4)
        {
            nLocal12 = tLocal14.n04;
            ++tLocal14.n04;
            tLocal14.n04 = tLocal14.n04 % 4;
            tLocal14.a08[nLocal12] = ((Object_140414030_3*)g_0000000149D2BAA0)->n00;
            nLocal11 = 1;
            sub_00000001419FADD0(pLocal10);
            Object_140414030_5 tLocal17;
            sub_0000000140340B00(&tLocal17, (void*)"%s.ma%d", &tLocal5, nLocal12);
            void* pLocal18 = GetSaveFile((Object_141999A30_2*)pArg1, &tLocal17, 0);
            if (pLocal18)
            {
                sub_00000001419FADD0(pLocal18);
            }
        }
    }
    if (nLocal11)
    {
        sub_00000001419FA980((Object_1419FA980*)pLocal10, &tLocal14, 24, 0);
    }
    Object_140414030_6 tLocal19;
    sub_00000001403440A0(&tLocal19, (void*)".ma%d", nLocal12);
    void* pLocal20 = sub_0000000140367DC0();
    void* pLocal21 = (void*)(unsigned long long)(unsigned int)sub_0000000140340A90(&tLocal9);
    sub_0000000140BCB050(&tLocal9, pLocal21, pLocal2, pLocal20, &tLocal19);
    void* pLocal22 = sub_0000000141999910((Object_141999910*)pArg1, &tLocal9, 0);
    return pLocal22;
}
