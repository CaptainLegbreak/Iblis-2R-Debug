// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct Object_1403DC950;
struct Object_140A11CE0;
struct Object_140A11CE0_1;
struct Object_140A11CE0_2;
struct Object_140A11CE0_2
{
    char _unk0x00[0x10];
};
struct Object_140A11CE0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_140A11CE0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

bool sub_0000000140357020(void**, void*);   // 0x0000000140357020
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
void* FindMember(void*, void*, void*);   // 0x000000014035CEF0
void* MemberEnd(void*, void*);   // 0x000000014035E790
void sub_00000001403D4C20(void*);   // 0x00000001403D4C20
void* sub_00000001403DBB70(void*, void*);   // 0x00000001403DBB70
bool sub_00000001403DC950(Object_1403DC950*);   // 0x00000001403DC950
void* sub_00000001403E40C0(void*);   // 0x00000001403E40C0
void* sub_00000001403E4670(void*);   // 0x00000001403E4670
bool sub_00000001405A7F20(D2AssertSite*, const char*, void* const&);   // 0x00000001405A7F20
void sub_0000000140A1CED0(void*, void*);   // 0x0000000140A1CED0

// 0x0000000140A11CE0
void sub_0000000140A11CE0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    FindMember(pArg1, &pLocal1, pArg2);
    void* pLocal2;
    if (sub_0000000140357020(&pLocal1, *(void**)MemberEnd(pArg1, &pLocal2)))
    {
#line 310 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Levels\\DesecratedZones.cpp"
        D2_ASSERT_ARGS(sub_00000001403DC950((Object_1403DC950*)(&((Object_140A11CE0*)sub_00000001403574B0(&pLocal1))->n10)), "iter->value.IsArray()", "\"Member is not an array.\"", sub_00000001405A7F20, "Member is not an array.", pArg2);
        void* pLocal3 = &((Object_140A11CE0_1*)sub_00000001403574B0(&pLocal1))->n10;
        void* pLocal4;
        sub_00000001403DBB70(pLocal3, &pLocal4);
        void* pLocal5 = &pLocal4;
        Object_140A11CE0_2* pLocal6 = (Object_140A11CE0_2*)sub_00000001403E40C0(pLocal5);
        for (Object_140A11CE0_2* pLocal7 = (Object_140A11CE0_2*)sub_00000001403E4670(pLocal5); pLocal6 != pLocal7; ++pLocal6)
        {
            Object_140A11CE0_2* pLocal8 = pLocal6;
            sub_0000000140A1CED0(&pArg3, pLocal8);
        }
        sub_00000001403D4C20(&pLocal4);
    }
}
