// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

// A check whose report gets a message and the variables it speaks of.
#define BC_ASSERT_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_ASSERT_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// A check whose report gets a message and the variables it speaks of.
#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct Object_1408A75A0_1;
struct Object_14106FAB0_1;
struct Object_141133560;
struct Object_1413AE200;
struct Object_1413DF4F0;
struct Object_1416FE490;
struct Object_1416FE560;
struct Object_141750860;
struct Object_14177EA70;
struct Object_141780920;
struct Object_141786A80;
struct Object_1417BFF30;
struct Registry_1407B78F0;
struct Object_141701770;
struct Object_141701770_1;
struct Object_141701770_2;
struct Object_141701770_3;
struct Object_141701770_4;
struct Object_141701770_5;
struct Object_141701770_6;
struct Object_141701770_7;
struct Object_141701770_8;
struct Object_141701770_9;
struct Object_141701770_10;
struct Object_141701770_11;
struct Object_141701770_12;
struct Object_141701770_10;
struct Object_141701770_14;
struct Object_141701770_10;
struct Object_141701770_16;
struct Object_141701770_17;
struct Object_141701770_18;
struct Object_141701770_19;
struct Object_141701770_20;
struct Object_141701770
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x147];
    unsigned char n150;                 // 0x150
};
struct Object_141701770_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_141701770_2
{
    void* _unk0x00[2];
};
struct Object_141701770_3
{
    char _unk0x00[0x29];
    unsigned char n29;                  // 0x29
};
struct Object_141701770_4
{
    char _unk0x00[0x54];
    unsigned char n54;                  // 0x54
};
struct Object_141701770_5
{
    char _unk0x00[0x29];
    unsigned char n29;                  // 0x29
};
struct Object_141701770_6
{
    char _unk0x00[0x54];
    unsigned char n54;                  // 0x54
};
struct Object_141701770_7
{
    int n00;                            // 0x00
};
struct Object_141701770_8
{
    void* _unk0x00[2];
};
struct Object_141701770_9
{
    void* p00;                          // 0x00
    void* _unk0x08[1];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[321];
};
struct Object_141701770_10
{
    long long _unk0x00[8];
};
struct Object_141701770_11
{
    void* _unk0x00[8];
};
struct Object_141701770_12
{
    long long _unk0x00[2];
};
struct Object_141701770_14
{
    void* _unk0x00[8];
};
struct Object_141701770_16
{
    unsigned char n00;                  // 0x00
};
struct Object_141701770_17
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_141701770_18
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_141701770_19
{
    unsigned char n00;                  // 0x00
};
struct Object_141701770_20
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Interface_141701770
{
    virtual void vf0();
    virtual void* vf1(void*);
};

extern char g_000000014ADCF458[];   // 0x000000014ADCF458
void* c_str(void*);   // 0x000000014033DC20
bool sub_000000014066A6C0(void*, void*);   // 0x000000014066A6C0
int sub_000000014066A710(void*);   // 0x000000014066A710
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
void* sub_00000001406E85E0(void*);   // 0x00000001406E85E0
void* sub_00000001408A75A0(Object_1408A75A0_1*, void*, void*);   // 0x00000001408A75A0
void* sub_0000000141024840(void*);   // 0x0000000141024840
void* sub_0000000141027E40(void*, void*, void*);   // 0x0000000141027E40
void* sub_000000014105E810(void*, int);   // 0x000000014105E810
void* sub_000000014106F540(void*);   // 0x000000014106F540
void sub_000000014106FAB0(Object_14106FAB0_1*, void*);   // 0x000000014106FAB0
void sub_000000014109B230(void*, int);   // 0x000000014109B230
bool sub_0000000141133560(Object_141133560*, int);   // 0x0000000141133560
bool sub_000000014119CEA0(void*, void*);   // 0x000000014119CEA0
void sub_0000000141238640(Registry_1407B78F0*, unsigned int);   // 0x0000000141238640
void* sub_0000000141240190(void*, void*, void*);   // 0x0000000141240190
void* sub_00000001412B1F80(void*, void*);   // 0x00000001412B1F80
void sub_00000001412C7B50(void*);   // 0x00000001412C7B50
void* sub_00000001413844C0(void*);   // 0x00000001413844C0
int sub_00000001413AE200(Object_1413AE200*);   // 0x00000001413AE200
void* sub_00000001413D70C0(void*);   // 0x00000001413D70C0
int sub_00000001413DF4F0(Object_1413DF4F0*);   // 0x00000001413DF4F0
void* sub_00000001413E3F80(void*);   // 0x00000001413E3F80
void* sub_00000001413ED3E0(void*, void*);   // 0x00000001413ED3E0
int sub_00000001416FE490(Object_1416FE490*, int);   // 0x00000001416FE490
unsigned char sub_00000001416FE560(Object_1416FE560*, int);   // 0x00000001416FE560
void sub_0000000141703880(void**);   // 0x0000000141703880
bool sub_00000001417145A0(void*, void*);   // 0x00000001417145A0
bool sub_0000000141714730(D2AssertSite*, const char*, const void*, const void*);   // 0x0000000141714730
// iblis: differs the variables are handed on by their address
bool sub_00000001417148C0(D2AssertSite*, const char*, const void*, const void*);   // 0x00000001417148C0
// iblis: differs the variables are handed on by their address
bool sub_0000000141714BB0(D2AssertSite*, const char*, const void*, const void*);   // 0x0000000141714BB0
// iblis: differs the variables are handed on by their address
void* sub_0000000141750860(Object_141750860*, void*, void*);   // 0x0000000141750860
void sub_0000000141751660(Registry_1407B78F0*, unsigned int);   // 0x0000000141751660
void* sub_000000014175DD90(void*, int);   // 0x000000014175DD90
void sub_000000014176C390(void*, int);   // 0x000000014176C390
void* sub_00000001417750B0(void*, int);   // 0x00000001417750B0
void* sub_0000000141775120(void*, int);   // 0x0000000141775120
void* sub_0000000141775190(void*, int);   // 0x0000000141775190
void* sub_0000000141775200(void*, int);   // 0x0000000141775200
void* sub_000000014177EA70(Object_14177EA70*, void*, void*, void*, int);   // 0x000000014177EA70
void sub_0000000141780920(Object_141780920*);   // 0x0000000141780920
bool sub_00000001417832C0(void*);   // 0x00000001417832C0
bool sub_0000000141786A80(Object_141786A80*, void*, int, int);   // 0x0000000141786A80
void* sub_0000000141791A40(void*);   // 0x0000000141791A40
void* sub_0000000141794660(void*);   // 0x0000000141794660
void sub_00000001417988D0(void*, void*);   // 0x00000001417988D0
void* sub_000000014179E4A0(void*, void*);   // 0x000000014179E4A0
void sub_00000001417BFF30(Object_1417BFF30*, void*, int, int);   // 0x00000001417BFF30

// 0x0000000141701770
void sub_0000000141701770(Object_141701770* pArg1, int nArg2, int nArg3)
{
    if (sub_00000001417832C0(g_000000014ADCF458) && sub_0000000141786A80((Object_141786A80*)g_000000014ADCF458, pArg1, nArg2, nArg3))
    {
        return;
    }
    Object_141701770_1* pLocal1 = (Object_141701770_1*)sub_0000000141791A40(&pArg1->n150);
    for (; pLocal1 != sub_0000000141794660(&pArg1->n150); pLocal1 = (Object_141701770_1*)(&pLocal1->n10))
    {
        Object_141701770_2 tLocal2;
        sub_00000001413ED3E0(pLocal1, &tLocal2);
        if (sub_000000014119CEA0(&tLocal2, 0))
        {
            void* pLocal3 = &pArg1->n150;
            void* pLocal4 = pLocal1;
            pLocal1 = (Object_141701770_1*)((char*)pLocal1 - 16);
            sub_000000014179E4A0(pLocal3, pLocal4);
            sub_00000001412C7B50(&tLocal2);
            continue;
        }
        void* pLocal5 = sub_00000001413844C0(&tLocal2);
        int nLocal6 = sub_00000001416FE490((Object_1416FE490*)pLocal5, nArg3);
        if (sub_000000014066A6C0(&nLocal6, (void*)""))
        {
            void* pLocal7 = &pArg1->n08;
            Object_141701770_3* pLocal8 = (Object_141701770_3*)sub_0000000141775190(pLocal7, nArg2);
            void* pLocal9 = &pArg1->n08;
            Object_141701770_4* pLocal10 = (Object_141701770_4*)sub_0000000141775200(pLocal9, nArg2);
            if ((pLocal8 && !pLocal8->n29) || (pLocal10 && !pLocal10->n54))
            {
                void* pLocal11 = sub_00000001413844C0(&tLocal2);
                sub_00000001416FE560((Object_1416FE560*)pLocal11, nArg3);
                sub_00000001412C7B50(&tLocal2);
                continue;
            }
        }
        void* pLocal12 = sub_00000001406806C0(sub_00000001413844C0(&tLocal2));
        int nLocal13 = sub_000000014066A710((void*)"");
        void* pLocal14 = sub_000000014068AEE0(pLocal12);
        void* pLocal15 = sub_0000000140689B60(pLocal12);
        Object_141701770_7* pLocal16 = (Object_141701770_7*)sub_0000000141240190(pLocal15, pLocal14, &nLocal6);
        void* pLocal17 = sub_00000001406E85E0(sub_00000001413844C0(&tLocal2));
        int nLocal18 = nLocal6;
        if (sub_0000000141133560((Object_141133560*)pLocal17, nLocal18))
        {
            void* pLocal19 = sub_00000001406E85E0(sub_00000001413844C0(&tLocal2));
            int nLocal20 = nLocal6;
            void* pLocal21 = sub_000000014105E810(pLocal19, nLocal20);
            if (pLocal21)
            {
                nLocal13 = sub_00000001413AE200((Object_1413AE200*)pLocal21);
            }
            void* pLocal22 = sub_00000001406E85E0(sub_00000001413844C0(&tLocal2));
            int nLocal23 = nLocal6;
            sub_000000014109B230(pLocal22, nLocal23);
        }
        nLocal6 = sub_00000001413DF4F0((Object_1413DF4F0*)sub_00000001406E85E0(sub_00000001413844C0(&tLocal2)));
        if (sub_000000014066A6C0(&nLocal6, (void*)""))
        {
            void* pLocal24 = &pArg1->n08;
            Object_141701770_5* pLocal25 = (Object_141701770_5*)sub_0000000141775190(pLocal24, nArg2);
            void* pLocal26 = &pArg1->n08;
            Object_141701770_6* pLocal27 = (Object_141701770_6*)sub_0000000141775200(pLocal26, nArg2);
            if ((pLocal25 && !pLocal25->n29) || (pLocal27 && !pLocal27->n54))
            {
                void* pLocal28 = sub_00000001413844C0(&tLocal2);
                sub_00000001416FE560((Object_1416FE560*)pLocal28, nArg3);
                sub_00000001412C7B50(&tLocal2);
                continue;
            }
        }
        if (pLocal16 != sub_000000014068AEE0(pLocal12))
        {
            pLocal16->n00 = nLocal6;
        }
        else
        {
            sub_00000001417988D0(pLocal12, &nLocal6);
        }
        Object_141701770_8 tLocal30;
        void* pLocal29 = &tLocal30;
        void* pLocal31 = sub_00000001412B1F80(pLocal29, &tLocal2);
        void* pLocal32 = sub_00000001406E85E0(sub_00000001413844C0(&tLocal2));
        Object_141701770_9 tLocal33;
        sub_000000014177EA70((Object_14177EA70*)(&tLocal33), &pArg1->n08, pLocal32, pLocal31, 0);
        sub_0000000141750860((Object_141750860*)(&tLocal33.n10), &nArg2, &nLocal6);
        sub_0000000141703880((void**)(&tLocal33));
        void* pLocal34 = sub_00000001413844C0(&tLocal2);
        Object_141701770_11 tLocal35;
        Object_141701770_10 tLocal37;
        Object_141701770_12 tLocal36;
        tLocal37 = *(Object_141701770_10*)sub_00000001408A75A0((Object_1408A75A0_1*)(&tLocal35), ((Interface_141701770*)pLocal34)->vf1(&tLocal36), (void*)"");
        void* pLocal38 = sub_00000001406E85E0(sub_00000001413844C0(&tLocal2));
        int nLocal39 = nLocal6;
        void* pLocal40 = sub_000000014105E810(pLocal38, nLocal39);
        if (pLocal40)
        {
            Object_141701770_14 tLocal41;
            Object_141701770_10 tLocal42;
            tLocal42 = *(Object_141701770_10*)sub_0000000141027E40(&tLocal41, &tLocal37, sub_0000000141024840(pLocal40));
            sub_000000014106FAB0((Object_14106FAB0_1*)pLocal40, &tLocal42);
            int nLocal43 = nLocal6;
            void* pLocal44 = sub_00000001406E85E0(sub_00000001413844C0(&tLocal2));
            sub_00000001417BFF30((Object_1417BFF30*)pLocal40, pLocal44, nLocal43, nLocal13);
            void* pLocal45 = sub_00000001406E85E0(sub_00000001413844C0(&tLocal2));
            int nLocal46 = nLocal6;
            Object_141701770_16* pLocal47 = (Object_141701770_16*)sub_00000001417750B0(pLocal45, nLocal46);
            if (pLocal47)
            {
                if (sub_000000014119CEA0(&pLocal47->n00, 0))
                {
                    int nLocal48 = sub_000000014066A710((void*)"");
                    void* pLocal49 = &tLocal33.n10;
                    Object_141701770_17* pLocal50 = (Object_141701770_17*)sub_00000001413D70C0(pLocal49);
                    void* pLocal51 = sub_00000001413E3F80(pLocal49);
                    for (; pLocal50 != pLocal51; pLocal50 = (Object_141701770_17*)(&pLocal50->n08))
                    {
                        Object_141701770_18* pLocal52 = (Object_141701770_18*)pLocal50;
                        if (pLocal52->n04 == nLocal6)
                        {
                            nLocal48 = pLocal52->n00;
                            break;
                        }
                    }
                    void* pLocal53 = sub_000000014106F540(pArg1);
                    void* pLocal54 = (void*)"<unknown>";
#line 697 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Entity\\src\\entity_container.cpp"
                    if (BC_VERIFY_VALUE_WITH(sub_000000014066A6C0(&nLocal48, (void*)""), "srcEntity != entt::null", "\"Prefab component found with null instance and its entity didn't even exist in the map!\"", sub_0000000141714BB0, "Prefab component found with null instance and its entity didn't even exist in the map!", &pLocal53, &pLocal54))
                    {
                        Object_141701770_19* pLocal55 = (Object_141701770_19*)sub_0000000141775120(tLocal33.p00, nLocal48);
                        if (pLocal55)
                        {
                            pLocal54 = c_str(&pLocal55->n00);
#line 702 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Entity\\src\\entity_container.cpp"
                            BC_ASSERT_WITH(sub_00000001417145A0(&pLocal47->n00, 0), "childContainer->instance != nullptr", "\"Found a Prefab placement component with no instance\"", sub_0000000141714730, "Found a Prefab placement component with no instance", &pLocal53, &pLocal54);
                        }
                        else
                        {
#line 706 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Entity\\src\\entity_container.cpp"
                            BC_ASSERT_WITH(pLocal55, "definitionComp != nullptr", "\"Prefab placement component created without a definition?\"", sub_00000001417148C0, "Prefab placement component created without a definition?", &pLocal53, &pLocal54);
                        }
                    }
                    void* pLocal56 = sub_00000001406E85E0(sub_00000001413844C0(&tLocal2));
                    int nLocal57 = nLocal6;
                    sub_000000014176C390(pLocal56, nLocal57);
                    sub_0000000141780920((Object_141780920*)(&tLocal33));
                    sub_00000001412C7B50(&tLocal2);
                    continue;
                }
                void* pLocal58 = sub_00000001406806C0(sub_00000001413844C0(&pLocal47->n00));
                Object_141701770_20* pLocal59 = (Object_141701770_20*)sub_0000000140689B60(pLocal58);
                void* pLocal60 = sub_000000014068AEE0(pLocal58);
                for (; pLocal59 != pLocal60; pLocal59 = (Object_141701770_20*)(&pLocal59->n04))
                {
                    int nLocal61 = pLocal59->n00;
                    void* pLocal62 = sub_00000001406E85E0(sub_00000001413844C0(&tLocal2));
                    void* pLocal63 = sub_000000014175DD90(pLocal62, nLocal61);
                    int nLocal64 = nLocal6;
                    void* pLocal65 = sub_00000001406E85E0(sub_00000001413844C0(&tLocal2));
                    sub_00000001417BFF30((Object_1417BFF30*)pLocal63, pLocal65, nLocal61, nLocal64);
                    void* pLocal66 = sub_00000001406E85E0(sub_00000001413844C0(&tLocal2));
                    sub_0000000141751660((Registry_1407B78F0*)pLocal66, nLocal61);
                    void* pLocal67 = sub_00000001406E85E0(sub_00000001413844C0(&tLocal2));
                    sub_0000000141238640((Registry_1407B78F0*)pLocal67, nLocal61);
                }
            }
        }
        sub_0000000141780920((Object_141780920*)(&tLocal33));
        sub_00000001412C7B50(&tLocal2);
    }
}
