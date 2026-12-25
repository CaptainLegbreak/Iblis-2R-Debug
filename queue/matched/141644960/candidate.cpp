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

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140F9C0B0(D2AssertSite*, const char*, ...);   // 0x0000000140F9C0B0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140F9C0B0(&site, message); }() && (__debugbreak(), 0))))

bool sub_0000000141596430(D2AssertSite*, const char*, ...);   // 0x0000000141596430
#define D2_ASSERT_TEXT_MESSAGE_sub_0000000141596430(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000141596430(&site, message); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2AssertSite;
struct Object_140354060;
struct Object_14035E1B0;
struct Object_14035E5A0;
struct Object_14035E5E0;
struct Object_1416445D0;
struct Object_14165B2B0;
struct Object_14165C090_1;
struct Object_141644960;
struct Object_141644960_1;
struct Object_141644960_2;
struct Object_141644960_3;
struct Object_141644960
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
};
struct Object_141644960_1
{
    void* p00;                          // 0x00
};
struct Object_141644960_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_141644960_3
{
    long long _unk0x00[5];
};
struct Interface_141644960
{
    virtual void vf0();
    virtual void vf1();
    virtual int vf2(void*);
};

extern void* g_0000000149A18CA8;   // 0x0000000149A18CA8
extern Object_1416445D0* g_000000014ABD1658;   // 0x000000014ABD1658
extern void* g_000000014ABD1660[];   // 0x000000014ABD1660
extern char g_000000014ABD16C8[];   // 0x000000014ABD16C8
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140354060(Object_140354060*, void*, void*, void*);   // 0x0000000140354060
void* sub_00000001403541B0(void**, void**);   // 0x00000001403541B0
bool sub_0000000140357070(void*, void*);   // 0x0000000140357070
void* sub_00000001403574D0(void*);   // 0x00000001403574D0
void* sub_000000014035E1B0(Object_14035E1B0*);   // 0x000000014035E1B0
bool sub_000000014035E5A0(Object_14035E5A0*);   // 0x000000014035E5A0
bool sub_000000014035E5E0(Object_14035E5E0*);   // 0x000000014035E5E0
void* sub_000000014035E670(Object_14035E5A0*, void*);   // 0x000000014035E670
void* View(Object_14035E5A0*, void*);   // 0x000000014035E6F0
bool sub_0000000140362490(void*, void*);   // 0x0000000140362490
void* sub_00000001403D5300(void*, void*);   // 0x00000001403D5300
void* sub_00000001403FEA90(void*, void*);   // 0x00000001403FEA90
void* sub_0000000140479850(void*, int);   // 0x0000000140479850
bool sub_0000000140A28940(D2AssertSite*, const char*, const void*);   // 0x0000000140A28940
// iblis: differs the variables are handed on by their address
void* sub_00000001415A73B0(void*);   // 0x00000001415A73B0
bool sub_0000000141649200(void*, void*);   // 0x0000000141649200
void* sub_000000014165B2B0(Object_14165B2B0*, void*);   // 0x000000014165B2B0
void* sub_000000014165C090(Object_14165C090_1**, void*, int);   // 0x000000014165C090
void sub_0000000141671090(void*);   // 0x0000000141671090
void* operator new(unsigned long long);   // 0x00000001437D54F0
// iblis: differs the operator itself

// 0x0000000141644960
void sub_0000000141644960(void* pArg1, int nArg2)
{
    int nLocal1 = nArg2;
    ((int*)g_000000014ABD16C8)[nLocal1] = 0;
    void* pLocal2 = (void*)((long long*)g_000000014ABD1660)[nLocal1];
    void* pLocal3;
    if (pLocal2)
    {
        pLocal3 = sub_0000000140479850(pLocal2, 1);
    }
    else
    {
        pLocal3 = 0;
    }
    void* pLocal4 = operator new(96);
    ((long long*)g_000000014ABD1660)[nLocal1] = pLocal4 ? (long long)sub_0000000140354060((Object_140354060*)pLocal4, 0, (void*)1024, 0) : 0;
    void* pLocal5 = (void*)((long long*)g_000000014ABD1660)[nLocal1];
    void* pLocal6 = sub_00000001415A73B0((void*)"WidgetLoader::Profile");
    if (sub_0000000141649200(pLocal5, pArg1))
    {
#line 1034 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\WidgetLoader.cpp"
        D2_ASSERT_TEXT_MESSAGE(g_000000014ABD1658, "s_profilesWrapper", "The profiles wrapper is not initialized");
        void* pLocal7 = &((Object_141644960*)g_000000014ABD1658)[nLocal1].n00;
        sub_0000000141671090(pLocal7);
#line 1037 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\WidgetLoader.cpp"
        D2_ASSERT_TEXT_MESSAGE_sub_0000000141596430(sub_000000014035E5A0((Object_14035E5A0*)pLocal5), "profileDocument.IsObject()", "Object expected.");
        void* pLocal8;
        sub_000000014035E670((Object_14035E5A0*)pLocal5, &pLocal8);
        void* pLocal11;
        void* pLocal12;
        void* pLocal10;
        void* pLocal9;
        for (; (pLocal10 = &pLocal11, sub_0000000140357070(&pLocal8, ((Object_141644960_1*)sub_00000001403541B0((void**)pLocal10, (void**)View((Object_14035E5A0*)pLocal5, &pLocal12)))->p00)); sub_000000014165C090((Object_14165C090_1**)(&pLocal8), &pLocal9, 0))
        {
            void* pLocal13 = g_0000000149A18CA8;
            void* pLocal14 = sub_000000014035E1B0((Object_14035E1B0*)sub_00000001403574D0(&pLocal8));
            if (sub_0000000140362490(pLocal14, pLocal13) && sub_000000014035E5E0((Object_14035E5E0*)(&((Object_141644960_2*)sub_00000001403574D0(&pLocal8))->n10)))
            {
                ((int*)g_000000014ABD16C8)[nLocal1] = ((Interface_141644960*)pLocal6)->vf2(sub_000000014035E1B0((Object_14035E1B0*)(&((Object_141644960_2*)sub_00000001403574D0(&pLocal8))->n10)));
            }
            else
            {
                Object_141644960_3 tLocal15;
                unsigned char nLocal16;
                String_143E5C680(&tLocal15, (void const*)"$", (unsigned long long)Allocator_143E5C680(&nLocal16));
                sub_00000001403FEA90(&tLocal15, sub_000000014035E1B0((Object_14035E1B0*)sub_00000001403574D0(&pLocal8)));
                void* pLocal17 = &((Object_141644960_2*)sub_00000001403574D0(&pLocal8))->n10;
                sub_00000001403D5300(sub_000000014165B2B0((Object_14165B2B0*)pLocal7, &tLocal15), pLocal17);
                FreeBuffer(*(Buffer*)(&tLocal15));
            }
        }
        return;
    }
#line 1055 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\WidgetLoader.cpp"
    BC_ASSERT_WITH(false, "false", "\"Could not open the profile file/parse the JSON\"", sub_0000000140A28940, "Could not open the profile file/parse the JSON", &pArg1);
}
