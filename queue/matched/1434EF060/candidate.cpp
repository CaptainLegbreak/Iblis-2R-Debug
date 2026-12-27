// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1434EF060;
struct Object_1434EF060_1;
struct Object_1434EF060_2;
struct Object_1434EF060_3;
struct Object_1434EF060_4;
struct Object_1434EF060_4
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
};
struct Object_1434EF060_3
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
};
struct Object_1434EF060_2
{
    char _unk0x00[0x1];
    unsigned char an01[1];                  // 0x01
};
struct Object_1434EF060_1
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
};
struct Object_1434EF060
{
    void* _unk0x00[2];
};

unsigned long long SStrLen(char const*);   // 0x00000001403B7930
void* sub_00000001403EA9E0(void*, void*);   // 0x00000001403EA9E0
void sub_00000001434FA0C0(void*, void*);   // 0x00000001434FA0C0
void* sub_00000001434FB670(void*);   // 0x00000001434FB670
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001434FBB50(void*);   // 0x00000001434FBB50
void* sub_00000001434FBCE0(void*);   // 0x00000001434FBCE0
void* sub_0000000143704250(void*);   // 0x0000000143704250
// iblis: differs the types here are placeholders, and the code is the same
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001437D6850(unsigned long);   // 0x00000001437D6850

// 0x00000001434EF060
int sub_00000001434EF060(char* pArg1)
{
    int intrn_valresult = 0;
    while (true)
    {
        if (!pArg1)
        {
#line 5361 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
            D2_ASSERT_FAIL("path");
            break;
        }
        intrn_valresult = 1;
        break;
    }
    if (intrn_valresult == 0)
    {
        sub_00000001437D6850(87);
        return 0;
    }
    if (0 != 1)
        LogWrite((char const*)"SFileTraceFileInternal", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp", 0x14F4, (char const*)"SFileSetBasePath(\"%s\")", pArg1);
    Object_1434EF060 glob;
    sub_00000001434FB670(&glob);
    if (!pArg1[0])
        ((Object_1434EF060_1*)sub_00000001434FBCE0(&glob))->an24[0] = 0;
    else
    {
        int terminated = !((char*)sub_0000000143704250(pArg1))[0] ? 1 : 0;
        if (&((Object_1434EF060_2*)SStrLen((char const*)pArg1))->an01[terminated != 0 ? 0 : 1] > (unsigned char*)260)
        {
            sub_00000001437D6850(161);
            int nLocal4 = 0;
            sub_00000001434FBB50(&glob);
            return nLocal4;
        }
        sub_00000001434FA0C0(&((Object_1434EF060_3*)sub_00000001434FBCE0(&glob))->n24, pArg1);
        if (terminated == 0)
            sub_00000001403EA9E0(&((Object_1434EF060_4*)sub_00000001434FBCE0(&glob))->n24, (void*)"/");
    }
    int nLocal5 = 1;
    sub_00000001434FBB50(&glob);
    return nLocal5;
}
