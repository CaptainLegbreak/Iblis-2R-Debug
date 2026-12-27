// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct IOAlignParam;
struct IOFileParam;
struct Object_1434ECA40;
struct Object_1434ECA40_1;
struct Object_1434ECA40_2;
struct Object_1434ECA40_3;
struct Object_1434ECA40_4;
struct Object_1434ECA40_5;
struct Object_1434ECA40_6;
struct Object_1434ECA40_7;
struct Object_1434ECA40_8;
struct Object_1434ECA40_9;
struct Object_1434ECA40
{
    void* p00;                              // 0x00
};
struct Object_1434ECA40_1
{
    char n00;                               // 0x00
};
struct Object_1434ECA40_2
{
    long long _unk0x00[34];
};
struct Object_1434ECA40_3
{
    void* _unk0x00[3];
};
struct Object_1434ECA40_4
{
    void* _unk0x00[3];
};
struct Object_1434ECA40_5
{
    void* _unk0x00[6];
};
struct Object_1434ECA40_6
{
    unsigned char n00;                      // 0x00
};
struct Object_1434ECA40_7
{
    unsigned char n00;                      // 0x00
};
struct Object_1434ECA40_8
{
    void* _unk0x00[3];
};
struct Object_1434ECA40_9
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
    char _unk0x25[0x103];
    void* p128;                             // 0x128
    int n130;                               // 0x130
    int n134;                               // 0x134
    char _unk0x138[0x160];
    void* p298;                             // 0x298
    unsigned char n2A0;                     // 0x2A0
    char _unk0x2A1[0x7];
    int n2A8;                               // 0x2A8
    char _unk0x2AC[0x34];
    int n2E0;                               // 0x2E0
    int n2E4;                               // 0x2E4
};
struct Interface_1434ECA40
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

extern char g_000000014B07A1B0[];   // 0x000000014B07A1B0
void* sub_00000001419E8EB0(void*, void*);   // 0x00000001419E8EB0
int sub_00000001434F0A20(void*, int, void*);   // 0x00000001434F0A20
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001434F5DA0(void*);   // 0x00000001434F5DA0
void sub_00000001434F5F50(void*, void*, void*, int);   // 0x00000001434F5F50
void* sub_00000001434F9D00(void*, void*, void*);   // 0x00000001434F9D00
void* sub_00000001434F9E20(void*);   // 0x00000001434F9E20
void sub_00000001434FA0C0(void*, void*);   // 0x00000001434FA0C0
void* sub_00000001434FB350(void*, void*, void*, void*);   // 0x00000001434FB350
void* sub_00000001434FB3B0(IOAlignParam*, void*, void*, void*, unsigned char, unsigned char, void*);   // 0x00000001434FB3B0
void* sub_00000001434FB480(IOFileParam*, void*, int, int, int, int);   // 0x00000001434FB480
void* sub_00000001434FD1F0(void*, void*);   // 0x00000001434FD1F0
void* sub_00000001434FDC30(void*, int);   // 0x00000001434FDC30
bool sub_00000001437906D0(void*);   // 0x00000001437906D0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same
void SErrSetLastError(unsigned long);   // 0x00000001437D6850

// 0x00000001434ECA40
int SFileOpenArchiveEx(Object_1434ECA40_1* pArg1, int priority, int flags, Object_1434ECA40* pArg4, void* decryptKeyData, unsigned int decryptKeySize)
{
    int intrn_valresult = 0;
    while (true)
    {
        if (!pArg4)
        {
#line 4347 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
            D2_ASSERT_FAIL("handle");
            break;
        }
        pArg4->p00 = 0;
        if (!pArg1)
        {
#line 4348 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
            D2_ASSERT_FAIL("archivename");
            break;
        }
        if (!pArg1->n00)
        {
#line 4349 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
            D2_ASSERT_FAIL("*archivename");
            break;
        }
        intrn_valresult = 1;
        break;
    }
    if (!intrn_valresult)
    {
        SErrSetLastError(87);
        return 0;
    }
    if (true)
    {
        LogWrite("SFileTraceFileInternal", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp", 0x1100, "SFileOpenArchive(\"%s\", %d, %x, *handle)", pArg1, priority, flags);
    }
    Object_1434ECA40_2 localarchivename;
    sub_00000001434FA0C0(&localarchivename, pArg1);
    if (!sub_00000001437906D0(&localarchivename))
    {
        if ((char)((unsigned char*)pArg1)[0] == 92 || (char)((unsigned char*)pArg1)[0] == 47 || sub_00000001419E8EB0(pArg1, (void*)":\\") || sub_00000001419E8EB0(pArg1, (void*)":/") || sub_00000001419E8EB0(pArg1, (void*)"\\\\"))
        {
            sub_00000001434FA0C0(&localarchivename, pArg1);
        }
        else
        {
            sub_00000001434F5F50(pArg1, &localarchivename, (void*)260, 0);
        }
    }
    void* archivehandle = 0;
    int decryptionType = flags & 16;
    if (decryptKeyData && decryptKeySize > 0 && decryptionType)
    {
        switch (decryptionType)
        {
        case 16:
        {
                Object_1434ECA40_3 tLocal6;
                Object_1434ECA40_4 tLocal8;
                Object_1434ECA40_5 tLocal9;
            archivehandle = sub_00000001434F9D00(sub_00000001434FB3B0((IOAlignParam*)(&tLocal9), 0, (void*)4096, (void*)4, 0, 1, (void*)1), &((Object_1434ECA40_6*)sub_00000001434FB350(&tLocal8, decryptKeyData, (void*)(unsigned long long)decryptKeySize, (void*)4096))->n00, &((Object_1434ECA40_7*)sub_00000001434FB480((IOFileParam*)(&tLocal6), &localarchivename, (int)0x80000000, 1, 3, 128))->n00);
        }
        }
    }
    else
    {
        Object_1434ECA40_8 tLocal10;
        archivehandle = sub_00000001434F9E20(sub_00000001434FB480((IOFileParam*)(&tLocal10), &localarchivename, (int)0x80000000, 1, 3, 128));
    }
    if (!archivehandle)
    {
        SErrSetLastError(2);
        return 0;
    }
    Object_1434ECA40_9* archiveptr = (Object_1434ECA40_9*)sub_00000001434FDC30(g_000000014B07A1B0, 0);
    sub_00000001434FA0C0(&archiveptr->n24, &localarchivename);
    archiveptr->p128 = archivehandle;
    archiveptr->n134 = priority;
    archiveptr->n2A8 = flags;
    int cdrom = sub_00000001434F5DA0(&localarchivename);
    if (cdrom)
    {
        archiveptr->n2E4 = 2;
    }
    else
    {
        if (flags & 2)
        {
            archiveptr->n2E4 = 1;
        }
        else
        {
            archiveptr->n2E4 = 0;
        }
    }
    archiveptr->n130 = (flags & 4) != 0;
    ((Interface_1434ECA40*)archivehandle)->vf4(&archiveptr->n2A0);
    archiveptr->p298 = 0;
    archiveptr->n2E0 = 0;
    if (!sub_00000001434F0A20(archiveptr, flags, pArg4))
    {
        sub_00000001434FD1F0(g_000000014B07A1B0, archiveptr);
        return 0;
    }
    return 1;
}
