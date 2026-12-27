// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// What a report shows of an object.
struct Reported
{
    char n00;
};

// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct Object_14033A3B0;
struct Object_1415A66A0;
struct Object_1415A72B0;
struct sub_00000001415A7360_Node;
struct Object_1415B21C0;
struct Object_1415B21C0_1;
struct Object_1415B21C0
{
    void* _unk0x00[2];
};
struct Object_1415B21C0_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    unsigned long long n10;             // 0x10
    void* p18;                          // 0x18
    int n20;                            // 0x20
    int n24;                            // 0x24
};

void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_00000001415A66A0(Object_1415A66A0*, void*, void*, int);   // 0x00000001415A66A0
void* sub_00000001415A72B0(Object_1415A72B0*, int);   // 0x00000001415A72B0
int sub_00000001415A7360(sub_00000001415A7360_Node*);   // 0x00000001415A7360
bool sub_00000001415B2E10(D2AssertSite*, const char*, const void*);   // 0x00000001415B2E10
// iblis: differs the variables are handed on by their address

extern char g_0000000145FA14C8[];   // 0x0000000145FA14C8

// 0x00000001415B21C0
void CopyFields(void* pArg1, void* pArg2, void* pArg3)
{
    Object_1415B21C0 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145FA14C8, 1);
    int nLocal2 = 0;
    for (; nLocal2 < sub_00000001415A7360((sub_00000001415A7360_Node*)pArg3); ++nLocal2)
    {
        Object_1415B21C0_1* pLocal3 = (Object_1415B21C0_1*)sub_00000001415A72B0((Object_1415A72B0*)pArg3, nLocal2);
        if (pLocal3)
        {
            int nLocal4 = 0;
            for (; nLocal4 < (pLocal3->n24 >= 0 ? pLocal3->n24 : 1); ++nLocal4)
            {
                if (pLocal3->n08 == 4)
                {
#line 73 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\Widget.cpp"
                    BC_ASSERT_HAND(pLocal3->p18, (&c0 = *(Reported* const*)(&pLocal3)), "fieldDesc->typeDesc", "\"typeDesc for %s is missing.\"", sub_00000001415B2E10, "typeDesc for %s is missing.", &c0->n00);
                    void* pLocal5 = (char*)((char*)pArg1 + pLocal3->n10) + (nLocal4 * pLocal3->n20);
                    void* pLocal6 = (char*)((char*)pArg2 + pLocal3->n10) + (nLocal4 * pLocal3->n20);
                    CopyFields(pLocal5, pLocal6, pLocal3->p18);
                }
                else
                {
                    sub_00000001415A66A0((Object_1415A66A0*)pLocal3, pArg1, pArg2, nLocal4);
                }
            }
        }
    }
    sub_000000014033AAB0(&tLocal1);
}
