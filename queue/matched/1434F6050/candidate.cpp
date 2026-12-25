// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1434F6050;
struct Object_1434F6050
{
    char _unk0x00[0x60];
};

void sub_000000014351D580(void*);   // 0x000000014351D580
void* sub_000000014351D610(void*, void*, unsigned int);   // 0x000000014351D610
void sub_000000014351D7C0(void*, void*);   // 0x000000014351D7C0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_00000001437D6850(unsigned long);   // 0x00000001437D6850

// 0x00000001434F6050
int sub_00000001434F6050(void* pArg1, int nArg2, int* pArg3)
{
    int nLocal1 = 0;
    while (true)
    {
        if (!pArg1)
        {
#line 3588 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
            D2_ASSERT_FAIL("buffer");
            break;
        }
        if (nArg2 == 0)
        {
#line 3589 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
            D2_ASSERT_FAIL("buffersize");
            break;
        }
        if (!pArg3)
        {
#line 3590 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
            D2_ASSERT_FAIL("md5");
            break;
        }
        nLocal1 = 1;
        break;
    }
    if (nLocal1 == 0)
    {
        sub_00000001437D6850(87);
        return 0;
    }
    if (0 != 1)
        LogWrite((char const*)"SFileTraceFileInternal", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp", 0xE09, (char const*)"SFileCalcMemMD5(\"%p, %u, %p\")", pArg1, nArg2, pArg3);
    memset(pArg3, 0, 16);
    Object_1434F6050 tLocal2;
    sub_000000014351D580(&tLocal2);
    sub_000000014351D610(&tLocal2, pArg1, nArg2);
    sub_000000014351D7C0(pArg3, &tLocal2);
    int* pLocal3 = pArg3;
    return pLocal3[0] | pLocal3[1] | pLocal3[2] | pLocal3[3] ? 1 : 0;
}
