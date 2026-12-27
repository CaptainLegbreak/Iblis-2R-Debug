// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// Storm's assert: the same record with the bare expression.
#define STORM_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define STORM_ASSERT(expr) STORM_ASSERT_TEXT(expr, #expr)

struct ARCHIVEREC;
struct sub_000000014033A950_Object;
struct ARCHIVEREC
{
    char _unk0x00[0x168];
    void* ownerarchivefile;                 // 0x168
    char _unk0x170[0x18];
    void* parentArchive;                    // 0x188
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};

extern char g_000000014B07A188[];   // 0x000000014B07A188
extern char g_000000014B07A1B0[];   // 0x000000014B07A1B0
void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
int sub_00000001434EB180(void*);   // 0x00000001434EB180
void sub_00000001434F07F0(void*);   // 0x00000001434F07F0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001434F08A0(void*);   // 0x00000001434F08A0
int sub_00000001434F0920(void*);   // 0x00000001434F0920
void* sub_00000001434F18E0(void*);   // 0x00000001434F18E0
int sub_00000001434F19F0(void*);   // 0x00000001434F19F0
void* Lock_1434F09A0(void*, void*);   // 0x00000001434FAF00
void* sub_00000001434FB280(void*, void*);   // 0x00000001434FB280
void sub_00000001434FB950(void*);   // 0x00000001434FB950
void sub_00000001434FB9F0(void*);   // 0x00000001434FB9F0
bool sub_00000001434FBBC0(void*, void*);   // 0x00000001434FBBC0
bool sub_00000001434FBC00(void**, void*);   // 0x00000001434FBC00
void* get(void*);   // 0x00000001434FD2D0
void sub_00000001434FE650(void*, void*);   // 0x00000001434FE650
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001434EAF10
int SFileCloseArchive(void* handle)
{
    if (0 != 1)
        LogWrite((char const*)"SFileTraceFileInternal", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp", 0xE47, (char const*)"SFileCloseArchive(%p)", handle);
    ARCHIVEREC* archiveptr = (ARCHIVEREC*)sub_00000001434F18E0(handle);
    if (!archiveptr)
        return 0;
    if (sub_00000001434F08A0(handle))
    {
        void* fileptr;
        sub_00000001434FB280(&fileptr, archiveptr->ownerarchivefile);
#line 3670 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
        STORM_ASSERT_TEXT(!sub_00000001434FBBC0(&fileptr, nullptr), "SFileCloseArchive-child archive file is closed!");
        sub_00000001434FB9F0(&fileptr);
        sub_00000001434EB180(archiveptr->ownerarchivefile);
    }
    else if (sub_00000001434F0920(handle))
    {
        void* parent;
        Lock_1434F09A0(&parent, archiveptr->parentArchive);
        if (sub_00000001434FBC00(&parent, nullptr))
            sub_00000001434F07F0(get(&parent));
        sub_00000001434FB950(&parent);
    }
    sub_000000014033A950_Object lock;
    Lock_143E5C680(&lock, g_000000014B07A188);
    sub_00000001434FE650(g_000000014B07A1B0, archiveptr);
    sub_000000014033A950(&lock);
    sub_00000001434F07F0(archiveptr);
    sub_00000001434F19F0(archiveptr);
    return 1;
}
