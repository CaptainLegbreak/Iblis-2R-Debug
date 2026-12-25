// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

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
struct Object_1419A8F70_1;
struct sub_00000001419A91C0_Object;
struct Object_1416ED000;
struct Object_1416ED000_1;
struct Object_1416ED000_2;
struct Object_1416ED000_3;
struct Object_1416ED000
{
    long long _unk0x00[10];
};
struct Object_1416ED000_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    Object_1416ED000_3* p10;            // 0x10
    void* p18;                          // 0x18
    char _unk0x20[0x8];
};
struct Object_1416ED000_2
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};
struct Object_1416ED000_3
{
    char _unk0x00[0x8];
    unsigned short n08;                 // 0x08
};

struct Value_143507EC0_1
{
    ~Value_143507EC0_1();   // 0x0000000140490CA0
    void* _unk0x00[1];
};
extern char g_000000014ADC9060[];   // 0x000000014ADC9060
void* sub_00000001404909C0(void*, void*);   // 0x00000001404909C0
void* sub_0000000140490D80(void*, void*);   // 0x0000000140490D80
void* sub_0000000140490DE0(void*, void*);   // 0x0000000140490DE0
void* sub_0000000140491150(void*);   // 0x0000000140491150
void sub_00000001416ECE70(int, void*, void*);   // 0x00000001416ECE70
bool sub_00000001416EE6E0(D2AssertSite*, const char*, const void*);   // 0x00000001416EE6E0
// iblis: differs the variables are handed on by their address
int sub_00000001416F0830(void*);   // 0x00000001416F0830
void* FOpenFile(void*, unsigned char);   // 0x00000001419A8DC0
void sub_00000001419A8F50(void*);   // 0x00000001419A8F50
bool FReadFile(Object_1419A8F70_1*, void*, void*, void**);   // 0x00000001419A8F70
void* sub_00000001419A91C0(sub_00000001419A91C0_Object*);   // 0x00000001419A91C0
// iblis: differs the result is used here

// 0x00000001416ED000
void sub_00000001416ED000(int nArg1)
{
    Object_1416ED000 tLocal1;
    sub_00000001416ECE70(nArg1, &tLocal1, (void*)(unsigned long long)(unsigned int)sub_00000001416F0830(&tLocal1));
    sub_0000000140490DE0(&((Object_1416ED000_1*)g_000000014ADC9060)[nArg1].n08, 0);
    void* pLocal2 = FOpenFile(&tLocal1, 0);
#line 145 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Win\\src\\D2WinCelFont.cpp"
    if (!BC_VERIFY_VALUE_WITH(pLocal2, "file", "\"Failed to load font table.\"", sub_00000001416EE6E0, "Failed to load font table.", &tLocal1))
    {
        return;
    }
    void* pLocal3 = sub_00000001419A91C0((sub_00000001419A91C0_Object*)pLocal2);
    void* pLocal4;
    sub_0000000140490D80(&((Object_1416ED000_1*)g_000000014ADC9060)[nArg1].n08, sub_00000001404909C0(&pLocal4, pLocal3));
    ((Value_143507EC0_1*)(&pLocal4))->Value_143507EC0_1::~Value_143507EC0_1();
    FReadFile((Object_1419A8F70_1*)pLocal2, sub_0000000140491150(&((Object_1416ED000_1*)g_000000014ADC9060)[nArg1].n08), pLocal3, 0);
    sub_00000001419A8F50(pLocal2);
    ((Object_1416ED000_1*)g_000000014ADC9060)[nArg1].p10 = (Object_1416ED000_3*)sub_0000000140491150(&((Object_1416ED000_1*)g_000000014ADC9060)[nArg1].n08);
    ((Object_1416ED000_1*)g_000000014ADC9060)[nArg1].p18 = &((Object_1416ED000_2*)sub_0000000140491150(&((Object_1416ED000_1*)g_000000014ADC9060)[nArg1].n08))->n0C;
    int nLocal5 = ((Object_1416ED000_1*)g_000000014ADC9060)[nArg1].p10->n08 - 1;
    for (; nLocal5 >= 0; --nLocal5)
    {
    }
}
