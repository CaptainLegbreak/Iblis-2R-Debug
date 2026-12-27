// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1434ECF70;
struct Object_1434ECF70_1;
struct Object_1434ECF70_2;
struct Object_1434ECF70_3;
struct Object_1434ECF70_4;
struct Object_1434F07B0;
struct sub_000000014033A950_Object;
struct Object_1434ECF70_4
{
    char _unk0x00[0x134];
    int n134;                               // 0x134
};
struct Object_1434ECF70_3
{
    char _unk0x00[0x128];
    void* p128;                             // 0x128
};
struct Object_1434ECF70_2
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
};
struct Object_1434ECF70_1
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
};
struct Object_1434ECF70
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
    char _unk0x25[0x103];
    void* p128;                             // 0x128
    char _unk0x130[0x4];
    int n134;                               // 0x134
    char _unk0x138[0x50];
    Object_1434ECF70_1* p188;               // 0x188
    unsigned char n190;                     // 0x190
    char _unk0x191[0x14F];
    int n2E0;                               // 0x2E0
};

extern char g_000000014B07A188[];   // 0x000000014B07A188
extern char g_000000014B07A1B0[];   // 0x000000014B07A1B0
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_00000001434F07B0(Object_1434F07B0*);   // 0x00000001434F07B0
void* sub_00000001434F9D90(void*);   // 0x00000001434F9D90
void sub_00000001434FA0C0(void*, void*);   // 0x00000001434FA0C0
void* sub_00000001434FAF00(void*, void*);   // 0x00000001434FAF00
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001434FB440(void*, void*);   // 0x00000001434FB440
void sub_00000001434FB950(void*);   // 0x00000001434FB950
bool sub_00000001434FBB80(void**, void*);   // 0x00000001434FBB80
void* sub_00000001434FBC80(void*);   // 0x00000001434FBC80
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001434FD2D0(void*);   // 0x00000001434FD2D0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001434FD3D0(void*);   // 0x00000001434FD3D0
void sub_00000001434FD6A0(void*, void*, int, void*);   // 0x00000001434FD6A0
void* sub_00000001434FDC30(void*, int);   // 0x00000001434FDC30
void* sub_00000001434FDF30(void*);   // 0x00000001434FDF30
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001437D6850(unsigned long);   // 0x00000001437D6850

// 0x00000001434ECF70
int sub_00000001434ECF70(Object_1434ECF70_1* ownerarchive, char* pArg2, int priority, int nArg4, Object_1434ECF70** pArg5)
{
    int intrn_valresult = 0;
    while (true)
    {
        if (!pArg5)
        {
#line 4460 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
            D2_ASSERT_FAIL("handle");
            break;
        }
        *pArg5 = nullptr;
        if (!pArg2)
        {
#line 4461 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
            D2_ASSERT_FAIL("pathPrefix");
            break;
        }
        if (!*pArg2)
        {
#line 4462 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
            D2_ASSERT_FAIL("*pathPrefix");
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
        LogWrite((char const*)"SFileTraceFileInternal", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp", 0x1172, (char const*)"SFileOpenPathAsArchive(%p, \"%s\", %d, %x, *handle)", &ownerarchive->n24, pArg2, priority, nArg4);
    void* parent;
    sub_00000001434FAF00(&parent, ownerarchive);
    if (sub_00000001434FBB80(&parent, nullptr))
    {
        sub_00000001437D6850(87);
        int nLocal3 = 0;
        sub_00000001434FB950(&parent);
        return nLocal3;
    }
    Object_1434ECF70* archiveptr = (Object_1434ECF70*)sub_00000001434FDC30(g_000000014B07A1B0, 0);
    sub_00000001434F07B0((Object_1434F07B0*)sub_00000001434FD2D0(&parent));
    sub_00000001434FA0C0(&archiveptr->n24, &((Object_1434ECF70_2*)sub_00000001434FBC80(&parent))->n24);
    void* pLocal5;
    archiveptr->p128 = sub_00000001434F9D90(sub_00000001434FB440(&pLocal5, ((Object_1434ECF70_3*)sub_00000001434FBC80(&parent))->p128));
    archiveptr->p188 = ownerarchive;
    archiveptr->n134 = priority;
    archiveptr->n2E0 = 0;
    sub_00000001434FA0C0(&archiveptr->n190, pArg2);
    void* lock;
    sub_0000000140339D20(&lock, g_000000014B07A188);
    Object_1434ECF70_4* curr = (Object_1434ECF70_4*)sub_00000001434FD3D0(g_000000014B07A1B0);
    while (curr && curr->n134 > archiveptr->n134)
    {
        curr = (Object_1434ECF70_4*)sub_00000001434FDF30(curr);
    }
    sub_00000001434FD6A0(g_000000014B07A1B0, archiveptr, 2, curr);
    sub_000000014033A950((sub_000000014033A950_Object*)(&lock));
    *pArg5 = archiveptr;
    int nLocal8 = 1;
    sub_00000001434FB950(&parent);
    return nLocal8;
}
