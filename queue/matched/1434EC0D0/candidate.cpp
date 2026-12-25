// The code of 0x00000001434EB970 with other addresses and constants; the names are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1434EC0D0;
struct Object_1434EC0D0
{
    char _unk0x00[0x1C];
    unsigned char n1C;                      // 0x1C
};

void* SStrCopySafe(void*, void*, void*);   // 0x00000001403358A0
// iblis: differs the function keeps parameters of other sizes
void* sub_00000001434FB280(void*, void*);   // 0x00000001434FB280
void sub_00000001434FB9F0(void*);   // 0x00000001434FB9F0
bool sub_00000001434FBBC0(void*, void*);   // 0x00000001434FBBC0
void* sub_00000001434FBCA0(void*);   // 0x00000001434FBCA0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_00000001437D6850(unsigned long);   // 0x00000001437D6850

// 0x00000001434EC0D0
int sub_00000001434EC0D0(void* pArg1, unsigned char* pArg2, int nArg3)
{
    int nLocal1 = 0;
    while (true)
    {
        if (!pArg2)
        {
#line 4128 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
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
        LogWrite((char const*)"SFileTraceFileInternal", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp", 0x1023, (char const*)"SFileGetFileName(%p, %p, %u)", pArg1, pArg2, nArg3);
    void* pLocal2;
    sub_00000001434FB280(&pLocal2, pArg1);
    if (sub_00000001434FBBC0(&pLocal2, nullptr))
    {
        int nLocal3 = 0;
        sub_00000001434FB9F0(&pLocal2);
        return nLocal3;
    }
    SStrCopySafe(pArg2, &((Object_1434EC0D0*)sub_00000001434FBCA0(&pLocal2))->n1C, (void*)(unsigned long long)(unsigned int)nArg3);
    int nLocal4 = 1;
    sub_00000001434FB9F0(&pLocal2);
    return nLocal4;
}
