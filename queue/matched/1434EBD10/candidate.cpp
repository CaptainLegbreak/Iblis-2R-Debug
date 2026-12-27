// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1434EBD10;
struct Object_1434EBD10_1;
struct Object_1434EBD10_1
{
    char _unk0x00[0x130];
    void* p130;                             // 0x130
};
struct Object_1434EBD10
{
    void* _unk0x00[2];
};

void* sub_00000001434FB280(void*, void*);   // 0x00000001434FB280
void sub_00000001434FB9F0(void*);   // 0x00000001434FB9F0
bool sub_00000001434FBBC0(void*, void*);   // 0x00000001434FBBC0
void* sub_00000001434FBCA0(void*);   // 0x00000001434FBCA0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001437D6850(unsigned long);   // 0x00000001437D6850

// 0x00000001434EBD10
int sub_00000001434EBD10(void* file, void** pArg2)
{
    int intrn_valresult = 0;
    while (true)
    {
        if (!pArg2)
        {
#line 4008 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
            D2_ASSERT_FAIL("archive");
            break;
        }
        *pArg2 = nullptr;
        intrn_valresult = 1;
        break;
    }
    if (intrn_valresult == 0)
    {
        sub_00000001437D6850(87);
        return 0;
    }
    if (0 != 1)
        LogWrite((char const*)"SFileTraceFileInternal", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp", 0xFAB, (char const*)"SFileGetFileArchive(%p, *archive)", file);
    Object_1434EBD10 fileptr;
    sub_00000001434FB280(&fileptr, file);
    if (sub_00000001434FBBC0(&fileptr, nullptr))
    {
        int nLocal3 = 0;
        sub_00000001434FB9F0(&fileptr);
        return nLocal3;
    }
    *pArg2 = ((Object_1434EBD10_1*)sub_00000001434FBCA0(&fileptr))->p130;
    int nLocal4 = 1;
    sub_00000001434FB9F0(&fileptr);
    return nLocal4;
}
