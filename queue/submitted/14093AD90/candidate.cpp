// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "Fog/NarrowCast.h"

// A check whose report gets a message and the variables it speaks of.
#define BC_ASSERT_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_ASSERT_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct Object_1419D9910;
struct Object_14093AD90;
struct Object_14093AD90_1;
struct Object_14093AD90_2;
struct Object_14093AD90_3;
struct Object_14093AD90
{
    void* _unk0x00[4];
};
struct Object_14093AD90_1
{
    char _unk0x00[0x2EC];
    unsigned char n2EC;                 // 0x2EC
};
struct Object_14093AD90_2
{
    void* _unk0x00[4];
};
struct Object_14093AD90_3
{
    unsigned char n00;                  // 0x00
};

bool sub_000000014034D5C0(D2AssertSite*, const void*, const void*);   // 0x000000014034D5C0
// iblis: differs the variables are handed on by their address
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
void* sub_000000014039A190(void*);   // 0x000000014039A190
void* sub_000000014085FA60(void*);   // 0x000000014085FA60
void sub_000000014085FAD0(void*);   // 0x000000014085FAD0
void sub_00000001408D5890(void*);   // 0x00000001408D5890
void* sub_0000000140937140(void*);   // 0x0000000140937140
bool sub_00000001409392F0(D2AssertSite*, const char*, const void*, const void*, const void*);   // 0x00000001409392F0
// iblis: differs the variables are handed on by their address
bool sub_0000000140939880(D2AssertSite*, const void*, const void*, const void*);   // 0x0000000140939880
// iblis: differs the variables are handed on by their address
void sub_000000014093D850(void*);   // 0x000000014093D850
void* sub_00000001409419B0(void*);   // 0x00000001409419B0
void* sub_00000001409419E0(void*);   // 0x00000001409419E0
int sub_000000014094B6B0(void*, unsigned short*);   // 0x000000014094B6B0
void* sub_0000000140956B10(void*);   // 0x0000000140956B10
void* sub_0000000140958C30(void*);   // 0x0000000140958C30
void sub_0000000140959AB0(void*, void*, void*);   // 0x0000000140959AB0
void* sub_00000001419D95A0(void*, int, int);   // 0x00000001419D95A0
void* sub_00000001419D9910(Object_1419D9910*);   // 0x00000001419D9910

// 0x000000014093AD90
void sub_000000014093AD90(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    Object_14093AD90 tLocal1;
    sub_000000014085FA60(&tLocal1);
    void* pLocal2 = pArg2;
    Object_14093AD90_1* pLocal3 = (Object_14093AD90_1*)sub_0000000140956B10(pLocal2);
    void* pLocal4 = sub_0000000140958C30(pLocal2);
    for (; pLocal3 != pLocal4; pLocal3 = (Object_14093AD90_1*)(&pLocal3->n2EC))
    {
        void* pLocal5 = pLocal3;
        int nLocal6 = (short)sub_000000014094B6B0(&nArg4, (unsigned short*)pLocal5);
        void* pLocal7 = sub_00000001419D95A0(pArg3, nLocal6, 0);
        Object_14093AD90_2 tLocal8;
        sub_0000000140959AB0(&tLocal1, &tLocal8, &nLocal6);
        void* pLocal9 = sub_00000001409419E0(sub_0000000140937140(&tLocal8));
        Object_14093AD90_3* pLocal10 = (Object_14093AD90_3*)sub_00000001409419B0(sub_0000000140937140(&tLocal8));
#line 224 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnDTbls.h"
        BC_ASSERT_WITH(pLocal10->n00, "inserted", "\"Detected duplicate entry\"", sub_00000001409392F0, "Detected duplicate entry", &pArg1, &nLocal6, &pLocal7);
        if (false)
        {
            sub_00000001408D5890(pLocal10);
        }
        if (false)
        {
            sub_000000014093D850(&pLocal7);
        }
    }
    sub_000000014085FAD0(&tLocal1);
    void* pLocal11 = sub_00000001419D9910((Object_1419D9910*)pArg3);
    if (pLocal11 > (void*)0)
    {
        void* pLocal12 = sub_000000014039A190(pArg2);
#line 238 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnDTbls.h"
        BC_ASSERT_WITH((pLocal12 == pLocal11 || !"Detected index size mismatch"), "!\"Detected index size mismatch\"", "filename\0numEntries\0numIndices", sub_0000000140939880, &pArg1, &pLocal12, &pLocal11);
        unsigned long long nLocal13 = 0;
        for (; (void*)nLocal13 < pLocal11; ++nLocal13)
        {
#line 246 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnDTbls.h"
            BC_ASSERT_WITH((!bcIsStrNullOrEmpty((char*)sub_00000001419D95A0(pArg3, sub_0000000140382210((unsigned long long)((void*)nLocal13)), 1)) || !"Detected empty row in data table"), "!\"Detected empty row in data table\"", "filename\0index", sub_000000014034D5C0, &pArg1, &nLocal13);
        }
    }
}
