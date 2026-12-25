// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140516310(D2AssertSite*, const char*, ...);   // 0x0000000140516310
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140516310(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_14069E5D0;
struct Object_143145EA0;
struct Object_143160F50;
struct Object_143162380;
struct Object_14315E0B0;
struct Object_14315E0B0_1;
struct Object_14315E0B0_2;
struct Object_14315E0B0_3;
struct Object_14315E0B0_4;
struct Object_14315E0B0_5;
struct Object_14315E0B0_6;
struct Object_14315E0B0
{
    void* _unk0x00[2];
};
struct Object_14315E0B0_1
{
    void* _unk0x00[18];
};
struct Object_14315E0B0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1A57];
    unsigned char n1A58;                // 0x1A58
    char _unk0x1A59[0x8F];
    unsigned char n1AE8;                // 0x1AE8
    char _unk0x1AE9[0x7];
    int n1AF0;                          // 0x1AF0
    char _unk0x1AF4[0x14];
    unsigned char n1B08;                // 0x1B08
};
struct Object_14315E0B0_3
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
};
struct Object_14315E0B0_4
{
    char _unk0x00[0x130];
    unsigned char n130;                 // 0x130
};
struct Object_14315E0B0_5
{
    long long _unk0x00[70];
};
struct Object_14315E0B0_6
{
    long long n00;                      // 0x00
};

struct Array_1407D2E40
{
    ~Array_1407D2E40();   // 0x000000014305A350
    void* _unk0x00[1];
};
extern char g_0000000147EC8668[];   // 0x0000000147EC8668
extern char g_000000014B0783B8[];   // 0x000000014B0783B8
extern char g_000000014B0783C0[];   // 0x000000014B0783C0
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the object is seen here through a placeholder type of this unit
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool sub_000000014033ABD0(void*, unsigned char);   // 0x000000014033ABD0
int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
void sub_000000014069E5D0(Object_14069E5D0*, void*, unsigned long long);   // 0x000000014069E5D0
int sub_000000014106B5A0(void*);   // 0x000000014106B5A0
int sub_00000001412CEE80(void*, int);   // 0x00000001412CEE80
int sub_0000000142B40820(void*);   // 0x0000000142B40820
void* sub_0000000142E80D00(long long*, long long);   // 0x0000000142E80D00
void sub_0000000143145EA0(Object_143145EA0*);   // 0x0000000143145EA0
bool sub_000000014315CA10(void*, void*, void*);   // 0x000000014315CA10
void* sub_0000000143160F50(Object_143160F50*, void*, void*);   // 0x0000000143160F50
void* sub_00000001431612C0(void*);   // 0x00000001431612C0
void* sub_00000001431612E0(void*);   // 0x00000001431612E0
void* sub_00000001431613C0(void*);   // 0x00000001431613C0
void sub_00000001431619D0(void*, void*);   // 0x00000001431619D0
void* sub_0000000143162380(Object_143162380*);   // 0x0000000143162380
void sub_0000000143162560(void*, void*);   // 0x0000000143162560
bool sub_0000000143163290(void*, int);   // 0x0000000143163290
void* sub_0000000143164E10(void*);   // 0x0000000143164E10
void* sub_0000000143164F30(void*);   // 0x0000000143164F30
void* sub_0000000143165250(void*);   // 0x0000000143165250
void* sub_0000000143165C90(void*);   // 0x0000000143165C90
extern "C" unsigned long long strlen(const char*);

namespace Material {
// 0x000000014315E0B0
void Create_14315E0B0(Object_14315E0B0_2* pArg1, void* pArg2, void* pArg3, Object_14315E0B0_3* pArg4)
{
    sub_000000014106B5A0(g_000000014B0783B8);
    Object_14315E0B0 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000147EC8668, 1);
    sub_000000014069E5D0((Object_14069E5D0*)(&tLocal1), pArg2, strlen((const char*)pArg2));
    Object_14315E0B0_1 tLocal2;
    sub_00000001431619D0(&tLocal2, pArg3);
    sub_0000000143162560(&pArg1->n1A58, &tLocal2);
    ((Array_1407D2E40*)(&tLocal2))->Array_1407D2E40::~Array_1407D2E40();
    pArg1->n1AF0 = pArg4->n20;
    void* pLocal3 = pArg4;
    Object_14315E0B0_4* pLocal4 = (Object_14315E0B0_4*)sub_0000000143164E10(pLocal3);
    void* pLocal5 = sub_0000000143165250(pLocal3);
    for (; pLocal4 != pLocal5; pLocal4 = (Object_14315E0B0_4*)(&pLocal4->n130))
    {
        void* pLocal6 = pLocal4;
        Object_14315E0B0_6* pLocal7 = (Object_14315E0B0_6*)sub_00000001431612E0(pLocal6);
        void* pLocal8 = sub_00000001431612C0(pLocal6);
        Object_14315E0B0_5 tLocal9;
        sub_0000000143162380((Object_143162380*)(&tLocal9));
        if (sub_000000014315CA10(&tLocal9, pArg2, pLocal8))
        {
            if (!sub_0000000143163290(&tLocal9, 256))
            {
                sub_0000000142E80D00((long long*)(&pArg1->n1AE8), pLocal7->n00);
            }
#line 380 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\material.cpp"
            D2_ASSERT_TEXT_MESSAGE(sub_0000000143165C90(&pArg1->n00) < sub_0000000143164F30(pArg1), "m_passes.size() < m_passes.capacity()", "Number of passes exceeds expected max for a material");
            void* pLocal10 = pArg1;
            sub_0000000143160F50((Object_143160F50*)pLocal10, pLocal7, sub_00000001431613C0(&tLocal9));
        }
        sub_0000000143145EA0((Object_143145EA0*)(&tLocal9));
    }
    if (sub_0000000143165C90(&pArg1->n00) > (void*)(unsigned long long)(unsigned int)sub_0000000142B40820(g_000000014B0783C0))
    {
        sub_00000001412CEE80(g_000000014B0783C0, sub_00000001403D26B0(sub_0000000143165C90(&pArg1->n00)));
    }
    sub_000000014033ABD0(&pArg1->n1B08, 1);
    sub_000000014033AAB0(&tLocal1);
}
}
