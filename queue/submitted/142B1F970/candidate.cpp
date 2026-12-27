// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct FJSONUtils;
struct Object_14033A3B0;
struct Object_140354060;
struct Object_1403558F0;
struct Object_140355D20;
struct Object_14035E1B0;
struct Object_14035E5A0;
struct Object_14044D980;
struct Object_140479C60;
struct Object_142B36FD0;
struct Object_142B44EE0;
struct Object_142B451C0;
struct Object_142B1F970;
struct Object_142B1F970_1;
struct Object_142B1F970_2;
struct Object_142B1F970_3;
struct Object_142B1F970_4;
struct Object_142B1F970_5;
struct Object_142B1F970_6;
struct Object_142B1F970_7;
struct Object_142B1F970_8;
struct Object_142B1F970_9;
struct Object_142B1F970_10;
struct Object_142B1F970_11;
struct Object_142B1F970_12;
struct Object_142B1F970_13;
struct Object_1403558F0
{
    Object_1403558F0(void*);   // 0x00000001403558F0
    Object_1403558F0(const Object_1403558F0&);
    void* _unk0x00[39];
};
struct Object_142B1F970
{
    void* _unk0x00[2];
};
struct Object_142B1F970_1
{
    long long _unk0x00[12];
};
struct Object_142B1F970_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_142B1F970_3
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_142B1F970_4
{
};
struct Object_142B1F970_5
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_142B1F970_6
{
};
struct Object_142B1F970_7
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB7];
    int nB8;                            // 0xB8
    char _unk0xBC[0x4];
    unsigned char nC0;                  // 0xC0
};
struct Object_142B1F970_8
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_142B1F970_9
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB7];
    void* pB8;                          // 0xB8
    void* pC0;                          // 0xC0
};
struct Object_142B1F970_10
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                  // 0x20
};
struct Object_142B1F970_11
{
    void* p00;                          // 0x00
};
struct Object_142B1F970_12
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_142B1F970_13
{
};

extern void* g_0000000149A5A9A8;   // 0x0000000149A5A9A8
extern char g_000000014AFC3650[];   // 0x000000014AFC3650
extern char g_000000014AFC3660[];   // 0x000000014AFC3660
extern char g_000000014AFC36A0[];   // 0x000000014AFC36A0
extern char g_000000014AFC3738[];   // 0x000000014AFC3738
extern char g_000000014AFC3758[];   // 0x000000014AFC3758
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140354060(Object_140354060*, void*, void*, void*);   // 0x0000000140354060
void* sub_00000001403541B0(void**, void**);   // 0x00000001403541B0
void sub_0000000140355D20(Object_140355D20*);   // 0x0000000140355D20
bool sub_0000000140357070(void*, void*);   // 0x0000000140357070
void* sub_00000001403574D0(void*);   // 0x00000001403574D0
void* sub_000000014035CE50(void*, void*, void*);   // 0x000000014035CE50
void* sub_000000014035E1B0(Object_14035E1B0*);   // 0x000000014035E1B0
void* View(Object_14035E5A0*, void*);   // 0x000000014035E6F0
void sub_0000000140444B00(void*);   // 0x0000000140444B00
void* sub_000000014044D900(void*, void*);   // 0x000000014044D900
int sub_000000014044D980(Object_14044D980*);   // 0x000000014044D980
void* sub_0000000140450A00(void*);   // 0x0000000140450A00
void* sub_0000000140450BA0(void*);   // 0x0000000140450BA0
bool sub_0000000140479A30(Object_140479C60*);   // 0x0000000140479A30
void* sub_00000001404B6580(void*, void*);   // 0x00000001404B6580
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140549820(void*, void*);   // 0x0000000140549820
int sub_00000001408FD230(void*);   // 0x00000001408FD230
void sub_0000000140DAA4F0(void*, void*);   // 0x0000000140DAA4F0
void* sub_0000000141382610(void*, void*);   // 0x0000000141382610
void* sub_0000000141382660(void*, void*);   // 0x0000000141382660
void* sub_00000001413E4280(void*);   // 0x00000001413E4280
bool sub_00000001419C9270(FJSONUtils*, Object_1403558F0);   // 0x00000001419C9270
// iblis: differs an object is passed by value
void* sub_0000000142B36FD0(Object_142B36FD0*, void*, void*, void*);   // 0x0000000142B36FD0
void* sub_0000000142B40770(void*, void*);   // 0x0000000142B40770
int sub_0000000142B44EE0(Object_142B44EE0*);   // 0x0000000142B44EE0
void* sub_0000000142B451C0(Object_142B451C0*);   // 0x0000000142B451C0
void* sub_0000000142B588B0(void*, void*);   // 0x0000000142B588B0
void sub_0000000142B5B1A0(void*, void*);   // 0x0000000142B5B1A0
void sub_0000000142B5B560(void*, void*);   // 0x0000000142B5B560
unsigned char sub_000000014378F650(void*);   // 0x000000014378F650

namespace ResourceManager {
extern char g_0000000147935DF8[];   // 0x0000000147935DF8

// 0x0000000142B1F970
void Initialize()
{
    Object_142B1F970 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000147935DF8, 1);
    sub_000000014378F650(g_000000014AFC3650);
    sub_0000000142B5B1A0(g_000000014AFC3660, (void*)(unsigned long long)(unsigned int)sub_0000000142B44EE0((Object_142B44EE0*)g_000000014AFC36A0));
    Object_142B1F970_1 tLocal2;
    sub_0000000140354060((Object_140354060*)(&tLocal2), 0, (void*)1024, 0);
    if (sub_00000001419C9270((FJSONUtils*)(&tLocal2), Object_1403558F0(g_0000000149A5A9A8)))
    {
        void* pLocal3;
        sub_000000014044D900(&tLocal2, &pLocal3);
        void* pLocal4 = &pLocal3;
        Object_142B1F970_2* pLocal5 = (Object_142B1F970_2*)sub_0000000140450A00(pLocal4);
        void* pLocal6 = sub_0000000140450BA0(pLocal4);
        for (; pLocal5 != pLocal6; pLocal5 = (Object_142B1F970_2*)(&pLocal5->n10))
        {
            void* pLocal7 = pLocal5;
            void* pLocal9;
            void* pLocal8 = sub_000000014035E1B0((Object_14035E1B0*)(&((Object_142B1F970_3*)sub_00000001403574D0(sub_000000014035CE50(pLocal7, &pLocal9, (void*)"package")))->n10));
            void* pLocal10;
            sub_000000014035CE50(pLocal7, &pLocal10, (void*)"contents");
            Object_142B1F970_4 tLocal12 = {};
            int nLocal11 = sub_0000000140549820(&tLocal12, pLocal8);
            Object_142B1F970_10* pLocal13 = (Object_142B1F970_10*)sub_0000000142B40770(g_000000014AFC3758, &nLocal11);
            void* pLocal14 = &((Object_142B1F970_3*)sub_00000001403574D0(&pLocal10))->n10;
            void* pLocal15;
            sub_000000014044D900(pLocal14, &pLocal15);
            void* pLocal16 = &pLocal15;
            Object_142B1F970_5* pLocal17 = (Object_142B1F970_5*)sub_0000000140450A00(pLocal16);
            void* pLocal18 = sub_0000000140450BA0(pLocal16);
            for (; pLocal17 != pLocal18; pLocal17 = (Object_142B1F970_5*)(&pLocal17->n10))
            {
                void* pLocal19 = pLocal17;
                void* pLocal21;
                void* pLocal20 = sub_000000014035E1B0((Object_14035E1B0*)(&((Object_142B1F970_3*)sub_00000001403574D0(sub_000000014035CE50(pLocal19, &pLocal21, (void*)"name")))->n10));
                void* pLocal23;
                int nLocal22 = sub_000000014044D980((Object_14044D980*)(&((Object_142B1F970_3*)sub_00000001403574D0(sub_000000014035CE50(pLocal19, &pLocal23, (void*)"type")))->n10));
                void* pLocal25;
                void* pLocal24 = sub_0000000142B451C0((Object_142B451C0*)(&((Object_142B1F970_3*)sub_00000001403574D0(sub_000000014035CE50(pLocal19, &pLocal25, (void*)"offset")))->n10));
                void* pLocal27;
                void* pLocal26 = sub_0000000142B451C0((Object_142B451C0*)(&((Object_142B1F970_3*)sub_00000001403574D0(sub_000000014035CE50(pLocal19, &pLocal27, (void*)"size")))->n10));
                Object_142B1F970_6 tLocal29 = {};
                int nLocal28 = sub_0000000140549820(&tLocal29, pLocal20);
                Object_142B1F970_7* pLocal30 = 0;
                Object_142B1F970_8* pLocal31 = (Object_142B1F970_8*)sub_0000000142B588B0(g_000000014AFC3738, &nLocal28);
                if (pLocal31 == sub_00000001413E4280(g_000000014AFC3738))
                {
                    pLocal30 = (Object_142B1F970_7*)sub_0000000141382610(g_000000014AFC3738, &nLocal28);
                    sub_00000001404B6580(&pLocal30->n00, pLocal20);
                    pLocal30->nB8 = nLocal22;
                }
                else
                {
                    pLocal30 = (Object_142B1F970_7*)(&pLocal31->n08);
                }
                void* pLocal32 = &pLocal30->nC0;
                Object_142B1F970_9* pLocal33 = (Object_142B1F970_9*)sub_0000000141382660(pLocal32, &nLocal11);
                sub_00000001404B6580(&pLocal33->n00, pLocal8);
                pLocal33->pB8 = pLocal24;
                pLocal33->pC0 = pLocal26;
                void* pLocal34 = &pLocal13->n08;
                sub_0000000140DAA4F0(pLocal34, &nLocal28);
            }
            sub_0000000140444B00(&pLocal15);
            void* pLocal35;
            sub_000000014035CE50(pLocal7, &pLocal35, (void*)"isUnit");
            void* pLocal36;
            sub_000000014035CE50(pLocal7, &pLocal36, (void*)"subPaks");
            void* pLocal38;
            void* pLocal37 = &pLocal38;
            void* pLocal39;
            if (sub_0000000140357070(&pLocal36, ((Object_142B1F970_11*)sub_00000001403541B0((void**)pLocal37, (void**)View((Object_14035E5A0*)pLocal7, &pLocal39)))->p00))
            {
                void* pLocal41;
                void* pLocal40 = &pLocal41;
                void* pLocal42;
#line 682 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Glue\\src\\resource_manager.cpp"
                D2_ASSERT_TEXT(sub_0000000140357070(&pLocal35, ((Object_142B1F970_11*)sub_00000001403541B0((void**)pLocal40, (void**)View((Object_14035E5A0*)pLocal7, &pLocal42)))->p00), "usesUnitModelNode != packageEntry.MemberEnd()");
                pLocal13->n00 = (unsigned char)sub_0000000140479A30((Object_140479C60*)(&((Object_142B1F970_3*)sub_00000001403574D0(&pLocal35))->n10));
                void* pLocal43 = &((Object_142B1F970_3*)sub_00000001403574D0(&pLocal36))->n10;
                void* pLocal44;
                sub_000000014044D900(pLocal43, &pLocal44);
                if ((unsigned int)sub_00000001408FD230(&pLocal44) > 0)
                {
                    void* pLocal45 = &pLocal13->n20;
                    sub_0000000142B5B560(pLocal45, (void*)4);
                }
                else
                {
                    void* pLocal46 = &pLocal13->n20;
                    sub_0000000142B5B560(pLocal46, 0);
                }
                void* pLocal47 = &pLocal44;
                Object_142B1F970_12* pLocal48 = (Object_142B1F970_12*)sub_0000000140450A00(pLocal47);
                void* pLocal49 = sub_0000000140450BA0(pLocal47);
                for (; pLocal48 != pLocal49; pLocal48 = (Object_142B1F970_12*)(&pLocal48->n10))
                {
                    void* pLocal50 = pLocal48;
                    void* pLocal52;
                    void* pLocal51 = sub_000000014035E1B0((Object_14035E1B0*)(&((Object_142B1F970_3*)sub_00000001403574D0(sub_000000014035CE50(pLocal50, &pLocal52, (void*)"name")))->n10));
                    void* pLocal54;
                    int nLocal53 = sub_000000014044D980((Object_14044D980*)(&((Object_142B1F970_3*)sub_00000001403574D0(sub_000000014035CE50(pLocal50, &pLocal54, (void*)"type")))->n10));
                    Object_142B1F970_13 tLocal56 = {};
                    int nLocal55 = sub_0000000140549820(&tLocal56, pLocal51);
                    void* pLocal57 = &pLocal13->n20;
                    unsigned char nLocal58 = *(unsigned char*)((char*)&nLocal53 + 0);
                    sub_0000000142B36FD0((Object_142B36FD0*)pLocal57, &pLocal51, &nLocal55, &nLocal58);
                }
                sub_0000000140444B00(&pLocal44);
            }
        }
        sub_0000000140444B00(&pLocal3);
    }
    sub_0000000140355D20((Object_140355D20*)(&tLocal2));
    sub_000000014033AAB0(&tLocal1);
}
}
