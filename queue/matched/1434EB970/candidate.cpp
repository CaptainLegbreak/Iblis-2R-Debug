// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1434EB970;
struct Object_1434EB970
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
};

void* SStrCopySafe(void*, void*, void*);   // 0x00000001403358A0
// iblis: differs the function keeps parameters of other sizes
void* sub_00000001434FAF00(void*, void*);   // 0x00000001434FAF00
void sub_00000001434FB950(void*);   // 0x00000001434FB950
bool sub_00000001434FBB80(void**, void*);   // 0x00000001434FBB80
void* sub_00000001434FBC80(void*);   // 0x00000001434FBC80
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_00000001437D6850(unsigned long);   // 0x00000001437D6850

// 0x00000001434EB970
int sub_00000001434EB970(void* pArg1, unsigned char* pArg2, int nArg3)
{
    int nLocal1 = 0;
    while (true)
    {
        if (!pArg2)
        {
#line 3960 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
            D2_ASSERT_FAIL("buffer");
            break;
        }
        *pArg2 = 0;
        nLocal1 = 1;
        break;
    }
    if (nLocal1 == 0)
    {
        sub_00000001437D6850(87);
        return 0;
    }
    if (0 != 1)
        LogWrite((char const*)"SFileTraceFileInternal", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp", 0xF7B, (char const*)"SFileGetArchiveName(%p, %p, %u)", pArg1, pArg2, nArg3);
    void* pLocal2;
    sub_00000001434FAF00(&pLocal2, pArg1);
    if (sub_00000001434FBB80(&pLocal2, nullptr))
    {
        int nLocal3 = 0;
        sub_00000001434FB950(&pLocal2);
        return nLocal3;
    }
    SStrCopySafe(pArg2, &((Object_1434EB970*)sub_00000001434FBC80(&pLocal2))->n24, (void*)(unsigned long long)(unsigned int)nArg3);
    int nLocal4 = 1;
    sub_00000001434FB950(&pLocal2);
    return nLocal4;
}
