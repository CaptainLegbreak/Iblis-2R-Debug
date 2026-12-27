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
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001437D6850(unsigned long);   // 0x00000001437D6850

// 0x00000001434EC0D0
int sub_00000001434EC0D0(void* file, unsigned char* pArg2, int bufferchars)
{
    int intrn_valresult = 0;
    while (true)
    {
        if (!pArg2)
        {
#line 4128 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
            D2_ASSERT_FAIL("buffer");
            break;
        }
        *pArg2 = 0;
        intrn_valresult = 1;
        break;
    }
    if (intrn_valresult == 0)
    {
        sub_00000001437D6850(87);
        return 0;
    }
    if (0 != 1)
        LogWrite((char const*)"SFileTraceFileInternal", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp", 0x1023, (char const*)"SFileGetFileName(%p, %p, %u)", file, pArg2, bufferchars);
    void* fileptr;
    sub_00000001434FB280(&fileptr, file);
    if (sub_00000001434FBBC0(&fileptr, nullptr))
    {
        int nLocal3 = 0;
        sub_00000001434FB9F0(&fileptr);
        return nLocal3;
    }
    SStrCopySafe(pArg2, &((Object_1434EC0D0*)sub_00000001434FBCA0(&fileptr))->n1C, (void*)(unsigned long long)(unsigned int)bufferchars);
    int nLocal4 = 1;
    sub_00000001434FB9F0(&fileptr);
    return nLocal4;
}
