// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// Storm's assert: the same record with the bare expression.
#define STORM_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define STORM_ASSERT(expr) STORM_ASSERT_TEXT(expr, #expr)

struct Object_1434EAF10;
struct sub_000000014033A950_Object;
struct Object_1434EAF10
{
    char _unk0x00[0x168];
    void* p168;                             // 0x168
    char _unk0x170[0x18];
    void* p188;                             // 0x188
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};

extern char g_000000014B07A188[];   // 0x000000014B07A188
extern char g_000000014B07A1B0[];   // 0x000000014B07A1B0
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
int sub_00000001434EB180(void*);   // 0x00000001434EB180
void sub_00000001434F07F0(void*);   // 0x00000001434F07F0
int sub_00000001434F08A0(void*);   // 0x00000001434F08A0
int sub_00000001434F0920(void*);   // 0x00000001434F0920
void* sub_00000001434F18E0(void*);   // 0x00000001434F18E0
int sub_00000001434F19F0(void*);   // 0x00000001434F19F0
void* sub_00000001434FAF00(void*, void*);   // 0x00000001434FAF00
void* sub_00000001434FB280(void*, void*);   // 0x00000001434FB280
void sub_00000001434FB950(void*);   // 0x00000001434FB950
void sub_00000001434FB9F0(void*);   // 0x00000001434FB9F0
bool sub_00000001434FBBC0(void*, void*);   // 0x00000001434FBBC0
bool sub_00000001434FBC00(void**, void*);   // 0x00000001434FBC00
void* sub_00000001434FD2D0(void*);   // 0x00000001434FD2D0
void sub_00000001434FE650(void*, void*);   // 0x00000001434FE650
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001434EAF10
int sub_00000001434EAF10(void* pArg1)
{
    if (0 != 1)
        LogWrite((char const*)"SFileTraceFileInternal", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp", 0xE47, (char const*)"SFileCloseArchive(%p)", pArg1);
    Object_1434EAF10* pLocal1 = (Object_1434EAF10*)sub_00000001434F18E0(pArg1);
    if (!pLocal1)
        return 0;
    if (sub_00000001434F08A0(pArg1))
    {
        void* pLocal2;
        sub_00000001434FB280(&pLocal2, pLocal1->p168);
#line 3670 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
        STORM_ASSERT_TEXT(!sub_00000001434FBBC0(&pLocal2, nullptr), "SFileCloseArchive-child archive file is closed!");
        sub_00000001434FB9F0(&pLocal2);
        sub_00000001434EB180(pLocal1->p168);
    }
    else if (sub_00000001434F0920(pArg1))
    {
        void* pLocal3;
        sub_00000001434FAF00(&pLocal3, pLocal1->p188);
        if (sub_00000001434FBC00(&pLocal3, nullptr))
            sub_00000001434F07F0(sub_00000001434FD2D0(&pLocal3));
        sub_00000001434FB950(&pLocal3);
    }
    sub_000000014033A950_Object tLocal4;
    sub_0000000140339D20(&tLocal4, g_000000014B07A188);
    sub_00000001434FE650(g_000000014B07A1B0, pLocal1);
    sub_000000014033A950(&tLocal4);
    sub_00000001434F07F0(pLocal1);
    sub_00000001434F19F0(pLocal1);
    return 1;
}
