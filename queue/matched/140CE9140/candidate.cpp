// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct Object_140D23120_2;
struct Object_140D247A0_2;
struct Object_140D582D0_2;
struct Object_140CE9140;
struct Object_140CE9140_1;
struct Object_140CE9140_2;
struct Object_140CE9140_3;
#pragma pack(push, 1)
struct Object_140CE9140
{
    unsigned char _unk0x00;
    unsigned short n01;                 // 0x01
};
#pragma pack(pop)
struct Object_140CE9140_1
{
    void* _unk0x00[3];
};
struct Object_140CE9140_2
{
    void* _unk0x00[3];
};
struct Object_140CE9140_3
{
    void* _unk0x00[3];
};

int sub_00000001409A5180(void**, int, int);   // 0x00000001409A5180
void sub_00000001409A5220(void**, int, int);   // 0x00000001409A5220
void* sub_0000000140BC9360(D2GameStrc*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140D00D20(void*, void*, void*, void*);   // 0x0000000140D00D20
void* sub_0000000140D00FE0(void*, void*, void*, void*);   // 0x0000000140D00FE0
void* sub_0000000140D06F40(void*, void*, void*, void*);   // 0x0000000140D06F40
int sub_0000000140D23120(Object_140D23120_2*);   // 0x0000000140D23120
int sub_0000000140D247A0(Object_140D247A0_2*);   // 0x0000000140D247A0
int sub_0000000140D582D0(Object_140D582D0_2*);   // 0x0000000140D582D0
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140CE9140
int Handle_CCMD_QUESTCOMPLETESEEN(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
#line 7052 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT_TEXT((long long)nArg4 == 3, "len == sizeof(command)");
    Object_140CE9140 tLocal1;
    memcpy(&tLocal1, pArg3, (long long)nArg4);
    if (tLocal1.n01 >= 42)
    {
        Object_140CE9140_1 tLocal2;
        return sub_0000000140D582D0((Object_140D582D0_2*)sub_0000000140D06F40(&tLocal2, &pArg1, &pArg2, &tLocal1));
    }
    if (sub_00000001409A5180((void**)sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2), tLocal1.n01, 12))
    {
        Object_140CE9140_2 tLocal4;
        return sub_0000000140D247A0((Object_140D247A0_2*)sub_0000000140D00FE0(&tLocal4, &pArg1, &pArg2, &tLocal1));
    }
    if (!sub_00000001409A5180((void**)sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2), tLocal1.n01, 0))
    {
        Object_140CE9140_3 tLocal6;
        return sub_0000000140D23120((Object_140D23120_2*)sub_0000000140D00D20(&tLocal6, &pArg1, &pArg2, &tLocal1));
    }
    sub_00000001409A5220((void**)sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2), tLocal1.n01, 12);
    return 0;
}
