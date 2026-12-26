// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"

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
struct Object_14033A3B0;
struct Object_14035E1B0;
struct Object_14035E5A0;
struct Object_14035E5E0;
struct Object_1403DC950;
struct Object_1410907C0;
struct Object_1413DF4F0;
struct Object_141703020;
struct Object_141703020_1;
struct Object_141703020_2;
struct Object_141703020_3;
struct Object_141703020_4;
struct Object_141703020_5;
struct Object_141703020_6;
struct Object_141703020_7;
struct Object_141703020_8;
struct Object_141703020_9;
struct Object_141703020_10;
struct Object_141703020
{
    void* _unk0x00[2];
};
struct Object_141703020_1
{
    void* p00;                          // 0x00
};
struct Object_141703020_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_141703020_3
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_141703020_4
{
    int n00;                            // 0x00
};
struct Object_141703020_5
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_141703020_6
{
    void* p00;                          // 0x00
};
struct Object_141703020_7
{
    void* _unk0x00[2];
};
struct Object_141703020_8
{
    void* _unk0x00[2];
};
struct Object_141703020_9
{
    void* _unk0x00[5];
};
struct Object_141703020_10
{
    void* _unk0x00[5];
};

extern char g_0000000145FD09E2[];   // 0x0000000145FD09E2
extern char g_0000000145FD9470[];   // 0x0000000145FD9470
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool sub_0000000140357020(void**, void*);   // 0x0000000140357020
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
void* FindMember(void*, void*, void*);   // 0x000000014035CEF0
void* sub_000000014035E1B0(Object_14035E1B0*);   // 0x000000014035E1B0
bool sub_000000014035E5A0(Object_14035E5A0*);   // 0x000000014035E5A0
bool sub_000000014035E5E0(Object_14035E5E0*);   // 0x000000014035E5E0
void* MemberEnd(void*, void*);   // 0x000000014035E790
void sub_00000001403D4C20(void*);   // 0x00000001403D4C20
void* sub_00000001403DBB70(Object_1403DC950*, void*);   // 0x00000001403DBB70
bool sub_00000001403DC950(Object_1403DC950*);   // 0x00000001403DC950
void* sub_00000001403E40C0(void*);   // 0x00000001403E40C0
void* sub_00000001403E4670(void*);   // 0x00000001403E4670
bool sub_000000014052CCF0(void*, void*, void*, int);   // 0x000000014052CCF0
void* sub_0000000141030860(void*, void*);   // 0x0000000141030860
void sub_0000000141035170(void*);   // 0x0000000141035170
void* sub_00000001410370F0(void*, void*);   // 0x00000001410370F0
void* sub_00000001410907C0(Object_1410907C0*, void*);   // 0x00000001410907C0
void* sub_0000000141092920(void*, void*);   // 0x0000000141092920
void* sub_0000000141092A10(void*);   // 0x0000000141092A10
void sub_0000000141094160(void*);   // 0x0000000141094160
int sub_0000000141094AE0(void*);   // 0x0000000141094AE0
void* sub_0000000141096820(void*, void*, void*);   // 0x0000000141096820
int sub_00000001413DF4F0(Object_1413DF4F0*);   // 0x00000001413DF4F0
bool sub_000000014144BA10(void*, void*, void*, int);   // 0x000000014144BA10
bool sub_000000014152EA70(void*);   // 0x000000014152EA70
bool sub_000000014152EAB0(void*);   // 0x000000014152EAB0
void* sub_000000014153B680(void*, void*, int);   // 0x000000014153B680
bool sub_0000000141564470(D2AssertSite*, const void*);   // 0x0000000141564470
// iblis: differs the variables are handed on by their address
void sub_0000000141702F50(void*);   // 0x0000000141702F50
void* sub_000000014174FB70(void*, int);   // 0x000000014174FB70
void* sub_00000001417639D0(void*, void*, void*, void*, void*, void*, void*);   // 0x00000001417639D0
void* sub_000000014179C840(void*, int);   // 0x000000014179C840
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

namespace EntityContainerDefinition { void DeserializeEntities(void* pArg1, void* pArg2, void* pArg3); }
// 0x0000000141703020
void EntityContainerDefinition::DeserializeEntities(void* pArg1, void* pArg2, void* pArg3)
{
    Object_141703020 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145FD9470, 1);
    if (!sub_000000014035E5A0((Object_14035E5A0*)pArg2))
    {
        if (!(LogWrite("EntityContainer", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Entity\\src\\entity_container.cpp", 380, "EntityContainer: Failed to load; document is not an object. Dropping %s", pArg3), false))
        {
            sub_000000014033AAB0(&tLocal1);
            return;
        }
    }
    void* pLocal2;
    FindMember(pArg2, &pLocal2, (void*)"entities");
    void* pLocal3;
    if (!sub_0000000140357020(&pLocal2, ((Object_141703020_1*)MemberEnd(pArg2, &pLocal3))->p00) || !sub_00000001403DC950((Object_1403DC950*)(&((Object_141703020_2*)sub_00000001403574B0(&pLocal2))->n10)))
    {
        if (!(LogWrite("EntityContainer", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Entity\\src\\entity_container.cpp", 387, "EntityContainer: Failed to load; document has no entity list. Dropping %s", pArg3), false))
        {
            sub_000000014033AAB0(&tLocal1);
            return;
        }
    }
    void* pLocal4 = &((Object_141703020_2*)sub_00000001403574B0(&pLocal2))->n10;
    void* pLocal5;
    sub_00000001403DBB70((Object_1403DC950*)pLocal4, &pLocal5);
    void* pLocal6 = &pLocal5;
    Object_141703020_3* pLocal7 = (Object_141703020_3*)sub_00000001403E40C0(pLocal6);
    void* pLocal8 = sub_00000001403E4670(pLocal6);
    for (; pLocal7 != pLocal8; pLocal7 = (Object_141703020_3*)(&pLocal7->n10))
    {
        void* pLocal9 = pLocal7;
#line 394 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Entity\\src\\entity_container.cpp"
        if (!BC_VERIFY_VALUE_WITH(sub_000000014035E5A0((Object_14035E5A0*)pLocal9), "entityDefinition.IsObject()", "filename", sub_0000000141564470, &pArg3))
        {
            continue;
        }
        int nLocal10 = sub_00000001413DF4F0((Object_1413DF4F0*)pArg1);
        void* pLocal11 = g_0000000145FD09E2;
        sub_000000014144BA10(pLocal9, (void*)"name", &pLocal11, 1);
        int nLocal12;
        if (sub_000000014052CCF0(pLocal9, (void*)"id", &nLocal12, 0))
        {
            Object_141703020_4* pLocal13 = (Object_141703020_4*)sub_000000014174FB70(pArg1, nLocal10);
            pLocal13->n00 = nLocal12;
        }
        void* pLocal14;
        FindMember(pLocal9, &pLocal14, (void*)"components");
        void* pLocal15;
        if (!sub_0000000140357020(&pLocal14, ((Object_141703020_1*)MemberEnd(pLocal9, &pLocal15))->p00))
        {
            if (!(LogWrite("EntityContainer", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Entity\\src\\entity_container.cpp", 411, "EntityContainer: Entity %s has no component list! Dropping entity from %s", pLocal11, pArg3), false))
            {
                continue;
            }
        }
#line 416 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Entity\\src\\entity_container.cpp"
        if (!BC_VERIFY_VALUE_WITH(sub_00000001403DC950((Object_1403DC950*)(&((Object_141703020_2*)sub_00000001403574B0(&pLocal14))->n10)), "componentsIter->value.IsArray()", "filename", sub_0000000141564470, &pArg3))
        {
            continue;
        }
        void* pLocal16 = &((Object_141703020_2*)sub_00000001403574B0(&pLocal14))->n10;
        void* pLocal17;
        sub_00000001403DBB70((Object_1403DC950*)pLocal16, &pLocal17);
        void* pLocal18 = &pLocal17;
        Object_141703020_5* pLocal19 = (Object_141703020_5*)sub_00000001403E40C0(pLocal18);
        void* pLocal20 = sub_00000001403E4670(pLocal18);
        for (; pLocal19 != pLocal20; pLocal19 = (Object_141703020_5*)(&pLocal19->n10))
        {
            void* pLocal21 = pLocal19;
#line 421 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Entity\\src\\entity_container.cpp"
            if (!BC_VERIFY_VALUE_WITH(sub_000000014035E5A0((Object_14035E5A0*)pLocal21), "componentDefinition.IsObject()", "filename", sub_0000000141564470, &pArg3))
            {
                continue;
            }
            void* pLocal22 = sub_0000000141030860(pLocal21, (void*)"type");
            if (!sub_000000014035E5E0((Object_14035E5E0*)pLocal22))
            {
                if (!(LogWrite("EntityContainer", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Entity\\src\\entity_container.cpp", 426, "EntityContainer: Component type is not a string! Dropping component from entity %s in %s", pLocal11, pArg3), false))
                {
                    continue;
                }
            }
            void* pLocal24;
            void* pLocal23 = &pLocal24;
            Object_141703020_7 tLocal26;
            void* pLocal25;
            sub_000000014179C840(&pLocal25, sub_0000000141094AE0(sub_00000001410907C0((Object_1410907C0*)(&tLocal26), ((Object_141703020_6*)sub_0000000141092920(pLocal23, sub_000000014035E1B0((Object_14035E1B0*)pLocal22)))->p00)));
            if (!sub_000000014152EAB0(&pLocal25))
            {
                void* pLocal27 = pArg3;
                void* pLocal28 = pLocal11;
                void* pLocal29 = sub_000000014035E1B0((Object_14035E1B0*)pLocal22);
                if (!(LogWrite("EntityContainer", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Entity\\src\\entity_container.cpp", 432, "EntityContainer: Component type %s invalid! Dropping component from entity %s in %s", pLocal29, pLocal28, pLocal27), false))
                {
                    continue;
                }
            }
            Object_141703020_8 tLocal31;
            void* pLocal30;
            sub_000000014153B680(&pLocal25, &pLocal30, sub_0000000141094AE0(sub_0000000141096820(&tLocal31, (void*)"DeserializeComponent", (void*)20)));
            if (!sub_000000014152EA70(&pLocal30))
            {
                void* pLocal32 = pArg3;
                void* pLocal33 = pLocal11;
                void* pLocal34 = sub_000000014035E1B0((Object_14035E1B0*)pLocal22);
                if (!(LogWrite("EntityContainer", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Entity\\src\\entity_container.cpp", 439, "EntityContainer: Component type %s has no DeserializeComponent method! Dropping component from entity %s in %s", pLocal34, pLocal33, pLocal32), false))
                {
                    continue;
                }
            }
            Object_141703020_9 tLocal36;
            void* pLocal35 = &tLocal36;
            __stosb((unsigned char*)pLocal35, 0, 40);
            void* pLocal38;
            void* pLocal37 = sub_00000001410370F0(pLocal21, &pLocal38);
            void* pLocal39 = sub_0000000141092A10(pLocal35);
            Object_141703020_10 tLocal40;
            sub_00000001417639D0(&pLocal30, &tLocal40, pLocal39, &pArg1, &nLocal10, &pLocal25, pLocal37);
            sub_0000000141094160(&tLocal40);
            sub_0000000141035170(&pLocal38);
        }
        sub_00000001403D4C20(&pLocal17);
    }
    sub_00000001403D4C20(&pLocal5);
    sub_0000000141702F50(pArg1);
    sub_000000014033AAB0(&tLocal1);
}
