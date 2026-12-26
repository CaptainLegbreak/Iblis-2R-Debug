// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct A;
struct Object_1418CB690;
struct Object_1418CCEA0;
struct Object_1418D1440;
struct Object_1418D16C0;
struct Object_1418D2350;
struct Object_1418D2390;
struct Object_1418D2430;
struct Object_1418D26E0;
struct Object_1418CE8A0;
struct Object_1418CE8A0_1;
struct Object_1418CE8A0_2;
struct Object_1418CE8A0_3;
struct Object_1418CE8A0_4;
struct Object_1418CE8A0_5;
struct Object_1418CE8A0_6;
struct Object_1418CE8A0_7;
struct Object_1418CE8A0_8;
struct Object_1418CE8A0_9;
struct Object_1418CE8A0_10;
struct Object_1418CE8A0_11;
struct Object_1418CE8A0_12;
struct Object_1418CE8A0_13;
struct Object_1418CE8A0_14;
struct Object_1418CE8A0_15;
struct Object_1418CE8A0_16;
struct Object_1418CE8A0_17;
struct Object_1418CE8A0_18;
struct Object_1418CE8A0_19;
struct Object_1418CE8A0_20;
struct Object_1418CE8A0_21;
struct Object_1418CE8A0_22;
struct Object_1418CE8A0_23;
struct Object_1418CE8A0_24;
struct Object_1418CE8A0_25;
struct Object_1418CE8A0_26;
struct Object_1418CE8A0_27;
struct Object_1418CE8A0_28;
struct Object_1418CE8A0_29;
struct Object_1418CE8A0_30;
struct Object_1418CE8A0_31;
struct Object_1418CE8A0_32;
struct Object_1418CE8A0_33;
struct Object_1418CE8A0_34;
struct Object_1418CE8A0_35;
struct Object_1418CE8A0_36;
struct Object_1418CE8A0
{
    void* _unk0x00[2];
};
struct Object_1418CE8A0_1
{
    long long _unk0x00[4];
};
struct Object_1418CE8A0_2
{
    void* _unk0x00[3];
};
struct Object_1418CE8A0_3
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
};
struct Object_1418CE8A0_4
{
    void* _unk0x00[2];
};
struct Object_1418CE8A0_5
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_1418CE8A0_6
{
    void* _unk0x00[3];
};
struct Object_1418CE8A0_7
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_1418CE8A0_8
{
    void* _unk0x00[3];
};
struct Object_1418CE8A0_9
{
    void* p00;                          // 0x00
};
struct Object_1418CE8A0_10
{
    void* p00;                          // 0x00
};
struct Object_1418CE8A0_11
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_1418CE8A0_12
{
    void* _unk0x00[3];
};
struct Object_1418CE8A0_13
{
    void* p00;                          // 0x00
};
struct Object_1418CE8A0_14
{
    void* _unk0x00[3];
};
struct Object_1418CE8A0_15
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_1418CE8A0_16
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_1418CE8A0_17
{
    void* _unk0x00[3];
};
struct Object_1418CE8A0_18
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1418CE8A0_19
{
    void* _unk0x00[3];
};
struct Object_1418CE8A0_20
{
    void* _unk0x00[2];
};
struct Object_1418CE8A0_21
{
    void* _unk0x00[3];
};
struct Object_1418CE8A0_22
{
    void* _unk0x00[2];
};
struct Object_1418CE8A0_23
{
    void* _unk0x00[3];
};
struct Object_1418CE8A0_24
{
    void* _unk0x00[2];
};
struct Object_1418CE8A0_25
{
    void* _unk0x00[3];
};
struct Object_1418CE8A0_26
{
    void* _unk0x00[2];
};
struct Object_1418CE8A0_27
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_1418CE8A0_28
{
    void* _unk0x00[3];
};
struct Object_1418CE8A0_29
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_1418CE8A0_30
{
    unsigned char n00;                  // 0x00
};
struct Object_1418CE8A0_31
{
    int n00;                            // 0x00
};
struct Object_1418CE8A0_32
{
    int n00;                            // 0x00
};
struct Object_1418CE8A0_33
{
    void* p00;                          // 0x00
};
struct Object_1418CE8A0_34
{
    float f00;                          // 0x00
};
struct Object_1418CE8A0_35
{
    __m128 n00;                         // 0x00
};
struct Object_1418CE8A0_36
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};

extern void* g_0000000149A38EA0;   // 0x0000000149A38EA0
extern Object_1418D1440 g_000000014ADD8FD0[];   // 0x000000014ADD8FD0
int sscanf(void*, void*, ...);   // 0x0000000140451140
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
void sub_0000000140DFE360(void*);   // 0x0000000140DFE360
void* sub_00000001417D4D50(int, int, void*, int, void*);   // 0x00000001417D4D50
void* sub_00000001418CB690(Object_1418CB690*, int, unsigned char);   // 0x00000001418CB690
void* sub_00000001418CCEA0(Object_1418CCEA0*, int);   // 0x00000001418CCEA0
void* sub_00000001418CD140(void*, void*);   // 0x00000001418CD140
void* sub_00000001418CD180(void*, void*);   // 0x00000001418CD180
void* sub_00000001418CD1C0(void*, void*);   // 0x00000001418CD1C0
void* sub_00000001418CD200(void*, void*);   // 0x00000001418CD200
void sub_00000001418CD360(void*);   // 0x00000001418CD360
void sub_00000001418CD370(void*);   // 0x00000001418CD370
void* sub_00000001418D16C0(Object_1418D16C0*);   // 0x00000001418D16C0
int sub_00000001418D1880(void*, void*, int);   // 0x00000001418D1880
void* sub_00000001418D1CC0(void*);   // 0x00000001418D1CC0
void* sub_00000001418D1ED0(A*, void*, unsigned long long);   // 0x00000001418D1ED0
int sub_00000001418D2350(Object_1418D2350*);   // 0x00000001418D2350
void* sub_00000001418D2390(Object_1418D2390*);   // 0x00000001418D2390
double sub_00000001418D23D0(void*);   // 0x00000001418D23D0
void* sub_00000001418D2430(Object_1418D2430*, void*, long long);   // 0x00000001418D2430
void* sub_00000001418D24F0(void*, void*, void*);   // 0x00000001418D24F0
long long sub_00000001418D26E0(Object_1418D26E0*);   // 0x00000001418D26E0
bool sub_00000001418D2760(void*);   // 0x00000001418D2760
void* sub_00000001418D2780(void*, void*, void*);   // 0x00000001418D2780
void* sub_00000001418D2F10(void*);   // 0x00000001418D2F10
int sub_0000000143776460(unsigned char*, unsigned char*, long long);   // 0x0000000143776460
void* bcStrCopy(void*, unsigned long long, void*);   // 0x0000000143776A30
extern "C" unsigned long long strlen(const char*);

// 0x00000001418CE8A0
void sub_00000001418CE8A0(Object_1418CE8A0_10* pArg1, void* pArg2, void* pArg3, int nArg4)
{
#line 385 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\common\\reflection.cpp"
    D2_ASSERT_TEXT(sub_00000001418D2760(pArg2) == 7, "value.get_type() == sajson::TYPE_OBJECT");
    int nLocal1 = (int)(long long)sub_00000001418D2390((Object_1418D2390*)pArg2);
    Object_1418CE8A0 tLocal2;
    sub_00000001418D2430((Object_1418D2430*)pArg2, &tLocal2, 0);
#line 391 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\common\\reflection.cpp"
    D2_ASSERT_TEXT(sub_00000001418D2F10(&tLocal2) == (void*)strlen((const char*)g_0000000149A38EA0), "typeKey.length() == bcStrLen(s_typeKey)");
    void* pLocal3 = sub_00000001418D2F10(&tLocal2);
    void* pLocal4 = g_0000000149A38EA0;
    void* pLocal5 = sub_00000001418D1CC0(&tLocal2);
#line 392 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\common\\reflection.cpp"
    D2_ASSERT_TEXT(!sub_0000000143776460((unsigned char*)pLocal5, (unsigned char*)pLocal4, (long long)pLocal3), "bcStrNCmp(typeKey.data(), s_typeKey, typeKey.length()) == 0");
    if (false)
    {
        sub_00000001418CD360(&tLocal2);
    }
    Object_1418CE8A0_3* pLocal6 = (Object_1418CE8A0_3*)((Object_1418CE8A0_1*)g_000000014ADD8FD0 + nArg4);
    Object_1418CE8A0_2 tLocal7;
    sub_00000001418D24F0(pArg2, &tLocal7, 0);
#line 397 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\common\\reflection.cpp"
    D2_ASSERT_TEXT(sub_00000001418D2760(&tLocal7) == 5, "typeValue.get_type() == sajson::TYPE_STRING");
#line 398 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\common\\reflection.cpp"
    D2_ASSERT_TEXT(sub_00000001418D26E0((Object_1418D26E0*)(&tLocal7)) == strlen((const char*)pLocal6->p00), "typeValue.get_string_length() == bcStrLen(objectType.name)");
    long long nLocal8 = sub_00000001418D26E0((Object_1418D26E0*)(&tLocal7));
    void* pLocal9 = pLocal6->p00;
    void* pLocal10 = sub_00000001418D16C0((Object_1418D16C0*)(&tLocal7));
#line 399 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\common\\reflection.cpp"
    D2_ASSERT_TEXT(!sub_0000000143776460((unsigned char*)pLocal10, (unsigned char*)pLocal9, nLocal8), "bcStrNCmp(typeValue.as_cstring(), objectType.name, typeValue.get_string_length()) == 0");
    if (false)
    {
        sub_00000001418CD370(&tLocal7);
    }
    ((void (*)(void*))pLocal6->p18)(pArg3);
    int nLocal11 = 1;
    for (; nLocal11 < nLocal1; ++nLocal11)
    {
        Object_1418CE8A0_4 tLocal12;
        sub_00000001418D2430((Object_1418D2430*)pArg2, &tLocal12, (long long)nLocal11);
        void* pLocal13 = sub_00000001418D2F10(&tLocal12);
        void* pLocal14 = sub_00000001418D1CC0(&tLocal12);
        int nLocal15 = sub_00000001418D1880(pLocal14, pLocal13, -0x7EE3623B);
        Object_1418CE8A0_5* pLocal16 = (Object_1418CE8A0_5*)sub_00000001418CCEA0((Object_1418CCEA0*)pLocal6, nLocal15);
        if (!pLocal16)
        {
            continue;
        }
        void* pLocal17 = &((char*)pArg3)[pLocal16->n08];
        Object_1418CE8A0_6 tLocal18;
        sub_00000001418D24F0(pArg2, &tLocal18, (void*)(long long)nLocal11);
        if (pLocal16->n14 == 1)
        {
            Object_1418CE8A0_7* pLocal19 = (Object_1418CE8A0_7*)((Object_1418CE8A0_1*)g_000000014ADD8FD0 + pLocal16->n10);
            if (sub_00000001418D2760(&tLocal18) == 6)
            {
                int nLocal20 = (int)(long long)sub_00000001418D2390((Object_1418D2390*)(&tLocal18));
#line 427 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\common\\reflection.cpp"
                D2_ASSERT_TEXT(pLocal16->n0C >= 0 && pLocal16->n0C < pLocal6->n10 - 4, "0 <= field->count && field->count < objectType.size - int32(sizeof(int32))");
                *(int*)((char*)pArg3 + (long long)pLocal16->n0C) = nLocal20;
                void* pLocal21 = sub_00000001417D4D50(nLocal20 * pLocal19->n10, 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\common\\reflection.cpp", 430, (void*)"dmJsonReader::LoadObject");
                int nLocal22 = 0;
                for (; nLocal22 < nLocal20; ++nLocal22)
                {
                    Object_1418CE8A0_8 tLocal23;
                    sub_00000001418D1ED0((A*)(&tLocal18), &tLocal23, (long long)nLocal22);
                    sub_00000001418CE8A0(pArg1, &tLocal23, &((char*)pLocal21)[nLocal22 * pLocal19->n10], pLocal16->n10);
                }
                Object_1418CE8A0_9* pLocal24 = (Object_1418CE8A0_9*)pLocal17;
                pLocal24->p00 = pLocal21;
            }
            continue;
        }
        if (pLocal16->n14 == 2)
        {
            Object_1418CE8A0_11* pLocal25 = (Object_1418CE8A0_11*)((Object_1418CE8A0_1*)g_000000014ADD8FD0 + pLocal16->n10);
            if (sub_00000001418D2760(&tLocal18) == 6)
            {
                int nLocal26 = (int)(long long)sub_00000001418D2390((Object_1418D2390*)(&tLocal18));
#line 452 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\common\\reflection.cpp"
                D2_ASSERT_TEXT(pLocal16->n0C >= 0 && pLocal16->n0C < pLocal6->n10 - 4, "0 <= field->count && field->count < objectType.size - int32(sizeof(int32))");
                *(int*)((char*)pArg3 + (long long)pLocal16->n0C) = nLocal26;
                void* pLocal27 = pArg1->p00;
                void* pLocal28 = sub_00000001418CB690((Object_1418CB690*)pLocal27, nLocal26 * pLocal25->n10, 0);
                int nLocal29 = 0;
                for (; nLocal29 < nLocal26; ++nLocal29)
                {
                    Object_1418CE8A0_12 tLocal30;
                    sub_00000001418D1ED0((A*)(&tLocal18), &tLocal30, (long long)nLocal29);
                    sub_00000001418CE8A0(pArg1, &tLocal30, &((char*)pLocal28)[nLocal29 * pLocal25->n10], pLocal16->n10);
                }
                Object_1418CE8A0_13* pLocal31 = (Object_1418CE8A0_13*)pLocal17;
                pLocal31->p00 = pLocal28;
            }
            continue;
        }
        if (pLocal16->n14 == 3)
        {
            Object_1418CE8A0_15* pLocal32 = (Object_1418CE8A0_15*)((Object_1418CE8A0_1*)g_000000014ADD8FD0 + pLocal16->n10);
            if (sub_00000001418D2760(&tLocal18) == 6)
            {
                int nLocal33 = (int)(long long)sub_00000001418D2390((Object_1418D2390*)(&tLocal18));
#line 477 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\common\\reflection.cpp"
                D2_ASSERT_TEXT(pLocal16->n0C == nLocal33, "field->count == arrayCount");
                void* pLocal34 = &((char*)pArg3)[pLocal16->n08];
                int nLocal35 = 0;
                for (; nLocal35 < nLocal33; ++nLocal35)
                {
                    Object_1418CE8A0_14 tLocal36;
                    sub_00000001418D1ED0((A*)(&tLocal18), &tLocal36, (long long)nLocal35);
                    sub_00000001418CE8A0(pArg1, &tLocal36, &((char*)pLocal34)[nLocal35 * pLocal32->n10], pLocal16->n10);
                }
            }
            continue;
        }
        if (pLocal16->n14 == 4)
        {
            Object_1418CE8A0_16* pLocal37 = (Object_1418CE8A0_16*)((Object_1418CE8A0_1*)g_000000014ADD8FD0 + pLocal16->n10);
            if (sub_00000001418D2760(&tLocal18) == 6)
            {
                int nLocal38 = (int)(long long)sub_00000001418D2390((Object_1418D2390*)(&tLocal18));
                void* pLocal39 = sub_00000001417D4D50(nLocal38 * pLocal37->n10, 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\common\\reflection.cpp", 498, (void*)"dmJsonReader::LoadObject");
                int nLocal40 = 0;
                for (; nLocal40 < nLocal38; ++nLocal40)
                {
                    Object_1418CE8A0_17 tLocal41;
                    sub_00000001418D1ED0((A*)(&tLocal18), &tLocal41, (long long)nLocal40);
                    sub_00000001418CE8A0(pArg1, &tLocal41, &((char*)pLocal39)[nLocal40 * pLocal37->n10], pLocal16->n10);
                }
                Object_1418CE8A0_18* pLocal42 = (Object_1418CE8A0_18*)pLocal17;
                pLocal42->p00 = pLocal39;
                pLocal42->n08 = nLocal38;
                pLocal42->n0C = nLocal38;
            }
            continue;
        }
        if (pLocal16->n14 == 5)
        {
            Object_1418CE8A0_27* pLocal43 = (Object_1418CE8A0_27*)((Object_1418CE8A0_1*)g_000000014ADD8FD0 + pLocal16->n10);
            if (sub_00000001418D2760(&tLocal18) == 7)
            {
                Object_1418CE8A0_19 tLocal44;
                Object_1418CE8A0_20 tLocal45;
                sub_00000001418D2780(&tLocal18, &tLocal44, sub_00000001418CD180(&tLocal45, (void*)"count"));
                if (sub_00000001418D2760(&tLocal44))
                {
                    continue;
                }
                int nLocal46 = sub_00000001418D2350((Object_1418D2350*)(&tLocal44));
                Object_1418CE8A0_22 tLocal48;
                Object_1418CE8A0_21 tLocal47;
                sub_00000001418D2780(&tLocal18, &tLocal47, sub_00000001418CD1C0(&tLocal48, (void*)"ceiling"));
                if (sub_00000001418D2760(&tLocal47))
                {
                    continue;
                }
                int nLocal49 = sub_00000001418D2350((Object_1418D2350*)(&tLocal47));
                Object_1418CE8A0_23 tLocal50;
                Object_1418CE8A0_24 tLocal51;
                sub_00000001418D2780(&tLocal18, &tLocal50, sub_00000001418CD200(&tLocal51, (void*)"freeList"));
                if (sub_00000001418D2760(&tLocal50))
                {
                    continue;
                }
                int nLocal52 = sub_00000001418D2350((Object_1418D2350*)(&tLocal50));
                Object_1418CE8A0_25 tLocal53;
                Object_1418CE8A0_26 tLocal54;
                sub_00000001418D2780(&tLocal18, &tLocal53, sub_00000001418CD140(&tLocal54, (void*)"data"));
                if (sub_00000001418D2760(&tLocal53) != 6)
                {
                    continue;
                }
                int nLocal55 = (int)(long long)sub_00000001418D2390((Object_1418D2390*)(&tLocal53));
                void* pLocal56 = sub_00000001417D4D50(nLocal55 * pLocal43->n10, 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\common\\reflection.cpp", 550, (void*)"dmJsonReader::LoadObject");
                int nLocal57 = 0;
                for (; nLocal57 < nLocal55; ++nLocal57)
                {
                    Object_1418CE8A0_28 tLocal58;
                    sub_00000001418D1ED0((A*)(&tLocal53), &tLocal58, (long long)nLocal57);
                    sub_00000001418CE8A0(pArg1, &tLocal58, &((char*)pLocal56)[nLocal57 * pLocal43->n10], pLocal16->n10);
                }
                Object_1418CE8A0_29* pLocal59 = (Object_1418CE8A0_29*)pLocal17;
                pLocal59->p00 = pLocal56;
                pLocal59->n0C = nLocal55;
                pLocal59->n08 = nLocal46;
                pLocal59->n10 = nLocal49;
                pLocal59->n14 = nLocal52;
            }
            continue;
        }
        switch (pLocal16->n10)
        {
        case 1:
        {
            Object_1418CE8A0_30* pLocal60 = (Object_1418CE8A0_30*)pLocal17;
            if (sub_00000001418D2760(&tLocal18) == 3)
            {
                pLocal60->n00 = 0;
            }
            else
            {
                if (sub_00000001418D2760(&tLocal18) == 4)
                {
                    pLocal60->n00 = 1;
                }
            }
            break;
        }
        case 4:
        {
            if (!sub_00000001418D2760(&tLocal18))
            {
                int nLocal61 = sub_00000001418D2350((Object_1418D2350*)(&tLocal18));
                Object_1418CE8A0_31* pLocal62 = (Object_1418CE8A0_31*)pLocal17;
                pLocal62->n00 = nLocal61;
            }
            break;
        }
        case 7:
        {
            if (!sub_00000001418D2760(&tLocal18))
            {
                int nLocal63 = sub_00000001418D2350((Object_1418D2350*)(&tLocal18));
                Object_1418CE8A0_32* pLocal64 = (Object_1418CE8A0_32*)pLocal17;
                pLocal64->n00 = nLocal63;
            }
            break;
        }
        case 8:
        {
            if (sub_00000001418D2760(&tLocal18) == 5)
            {
                void* pLocal65 = sub_00000001418D16C0((Object_1418D16C0*)(&tLocal18));
                    void* pLocal67;
                int nLocal66 = sscanf(pLocal65, (void*)"%llx", &pLocal67);
                if (false)
                {
                    sub_0000000140DFE360(&nLocal66);
                }
#line 617 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\common\\reflection.cpp"
                D2_ASSERT_TEXT(nLocal66 == 1, "cnt == 1");
                Object_1418CE8A0_33* pLocal68 = (Object_1418CE8A0_33*)pLocal17;
                pLocal68->p00 = pLocal67;
            }
            break;
        }
        case 9:
        {
            if (sub_00000001418D2760(&tLocal18) == 1 || !sub_00000001418D2760(&tLocal18))
            {
                double fLocal69 = sub_00000001418D23D0(&tLocal18);
                Object_1418CE8A0_34* pLocal70 = (Object_1418CE8A0_34*)pLocal17;
                pLocal70->f00 = (float)fLocal69;
            }
            break;
        }
        case 10:
        {
            if (sub_00000001418D2760(&tLocal18) == 5)
            {
                void* pLocal71 = sub_00000001418D16C0((Object_1418D16C0*)(&tLocal18));
                    float fLocal73;
                    float fLocal75;
                    float fLocal76;
                    float fLocal74;
                int nLocal72 = sscanf(pLocal71, (void*)"%f %f %f %f", &fLocal73, &fLocal74, &fLocal75, &fLocal76);
                if (false)
                {
                    sub_0000000140DFE360(&nLocal72);
                }
#line 643 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\common\\reflection.cpp"
                D2_ASSERT_TEXT(nLocal72 == 4, "cnt == 4");
                Object_1418CE8A0_35* pLocal77 = (Object_1418CE8A0_35*)pLocal17;
                __m128 nLocal78 = bcVecSet(fLocal73, fLocal74, fLocal75, fLocal76);
                pLocal77->n00 = nLocal78;
            }
            break;
        }
        case 11:
        {
            if (sub_00000001418D2760(&tLocal18) == 5)
            {
                void* pLocal79 = sub_00000001418D16C0((Object_1418D16C0*)(&tLocal18));
                    float fLocal85;
                    float fLocal86;
                    float fLocal83;
                    float fLocal81;
                    float fLocal84;
                    float fLocal82;
                int nLocal80 = sscanf(pLocal79, (void*)"%f %f %f %f %f %f", &fLocal81, &fLocal82, &fLocal83, &fLocal84, &fLocal85, &fLocal86);
                if (false)
                {
                    sub_0000000140DFE360(&nLocal80);
                }
#line 658 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\common\\reflection.cpp"
                D2_ASSERT_TEXT(nLocal80 == 6, "cnt == 6");
                Object_1418CE8A0_36* pLocal87 = (Object_1418CE8A0_36*)pLocal17;
                __m128 nLocal88 = bcVecSet(fLocal81, fLocal82, fLocal83, 0.0f);
                pLocal87->n00 = nLocal88;
                __m128 nLocal89 = bcVecSet(fLocal84, fLocal85, fLocal86, 0.0f);
                pLocal87->n10 = nLocal89;
            }
            break;
        }
        case 12:
        {
            if (sub_00000001418D2760(&tLocal18) == 5)
            {
                void* pLocal90 = sub_00000001418D16C0((Object_1418D16C0*)(&tLocal18));
                void* pLocal91 = pLocal17;
                bcStrCopy(pLocal91, (long long)pLocal16->n0C, pLocal90);
            }
            break;
        }
        default:
#line 679 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\common\\reflection.cpp"
            D2_ASSERT_TEXT(sub_00000001418D2760(&tLocal18) == 7, "fieldValue.get_type() == sajson::TYPE_OBJECT");
            sub_00000001418CE8A0(pArg1, &tLocal18, pLocal17, pLocal16->n10);
        }
    }
}
