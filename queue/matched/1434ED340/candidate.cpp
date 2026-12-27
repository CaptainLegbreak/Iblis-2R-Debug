// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1434F1B60;
struct IOAlignParam;
struct Object_1434ED340;
struct Object_1434ED340_1;
struct Object_1434ED340_2;
struct Object_1434ED340_3;
struct Object_1434ED340_4;
struct Object_1434ED340_5;
struct ARCHIVEREC;
struct Object_1434ED340_7;
struct Object_1434ED340
{
    char _unk0x00[0x128];
    void* p128;                             // 0x128
    Object_1434ED340_1* p130;               // 0x130
    void* p138;                             // 0x138
    char _unk0x140[0x4];
    unsigned int n144;                      // 0x144
    int n148;                               // 0x148
};
struct Object_1434ED340_1
{
    char _unk0x00[0x128];
    void* p128;                             // 0x128
};
struct Object_1434ED340_2
{
    void* _unk0x00[3];
};
struct Object_1434ED340_3
{
    void* _unk0x00[5];
};
struct Object_1434ED340_4
{
    unsigned char n00;                      // 0x00
};
struct Object_1434ED340_5
{
    unsigned char n00;                      // 0x00
};
struct ARCHIVEREC
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
    char _unk0x25[0x103];
    void* handle;                           // 0x128
    int dontCheckDisk;                      // 0x130
    int priority;                           // 0x134
    char _unk0x138[0x30];
    void* ownerarchivefile;                 // 0x168
    char _unk0x170[0x128];
    void* startinglocation;                 // 0x298
    void* endinglocation;                   // 0x2A0
    char _unk0x2A8[0x38];
    int disableCount;                       // 0x2E0
};
struct Object_1434ED340_7
{
    char _unk0x00[0x138];
    void* p138;                             // 0x138
};

extern char g_000000014B07A1B0[];   // 0x000000014B07A1B0
int sub_00000001434EB180(void*);   // 0x00000001434EB180
int SFileOpenArchive(void*, int, int, void*);   // 0x00000001434EC9F0
// iblis: differs the result is used here
int SFileOpenFileEx(void*, void*, int, void*);   // 0x00000001434ED9E0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001434F0A20(void*, int, void*);   // 0x00000001434F0A20
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001434F1B60(char*, int, Object_1434F1B60*, void*);   // 0x00000001434F1B60
int sub_00000001434F55D0();   // 0x00000001434F55D0
void* sub_00000001434F9C70(void*, void*, void*);   // 0x00000001434F9C70
// iblis: differs the caller takes 8 bytes
void* sub_00000001434F9D90(void*);   // 0x00000001434F9D90
void sub_00000001434FA0C0(void*, void*);   // 0x00000001434FA0C0
void* sub_00000001434FB280(void*, void*);   // 0x00000001434FB280
void* sub_00000001434FB2F0(void*, void*);   // 0x00000001434FB2F0
void* sub_00000001434FB350(void*, void*, void*, void*);   // 0x00000001434FB350
void* sub_00000001434FB3B0(IOAlignParam*, void*, void*, void*, unsigned char, unsigned char, void*);   // 0x00000001434FB3B0
void* sub_00000001434FB440(void*, void*);   // 0x00000001434FB440
void sub_00000001434FB9F0(void*);   // 0x00000001434FB9F0
void sub_00000001434FBA40(void*);   // 0x00000001434FBA40
bool sub_00000001434FBC40(void*, void*);   // 0x00000001434FBC40
void* sub_00000001434FBCA0(void*);   // 0x00000001434FBCA0
void* sub_00000001434FD1F0(void*, void*);   // 0x00000001434FD1F0
void* sub_00000001434FDC30(void*, int);   // 0x00000001434FDC30
void SErrSetLastError(unsigned long);   // 0x00000001437D6850

// 0x00000001434ED340
int sub_00000001434ED340(void* ownerarchive, void* filename, int priority, int flags, void* handle, void* decryptKeyData, unsigned int decryptKeySize)
{
    void* filehandle;
    int status = SFileOpenFileEx(ownerarchive, filename, sub_00000001434F55D0(), &filehandle);
    if (!status)
    {
        return 0;
    }
    int diskFile = 1;
    int cantUse = 1;
    void* pLocal8;
    sub_00000001434FB280(&pLocal8, filehandle);
    if (sub_00000001434FBC40(&pLocal8, 0))
    {
        diskFile = ((Object_1434ED340*)sub_00000001434FBCA0(&pLocal8))->p128 != 0;
        cantUse = (((Object_1434ED340*)sub_00000001434FBCA0(&pLocal8))->n148 & 0x1FF00) != 0;
    }
    sub_00000001434FB9F0(&pLocal8);
    if (diskFile)
    {
        sub_00000001434EB180(filehandle);
        int found = sub_00000001434F1B60((char*)filename, sub_00000001434F55D0(), 0, 0);
        return !found || SFileOpenArchive(filename, priority, flags, handle);
    }
    if (cantUse)
    {
        sub_00000001434EB180(filehandle);
        SErrSetLastError(1006);
        return 0;
    }
    void* pLocal10;
    sub_00000001434FB2F0(&pLocal10, filehandle);
#line 4816 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
    D2_ASSERT_TEXT(sub_00000001434FBC40(&pLocal10, 0), "fileptr != nullptr");
    void* subarchivehandle = 0;
    int decryptionType = flags & 16;
    if (decryptKeyData && decryptKeySize > 0 && decryptionType)
    {
        switch (decryptionType)
        {
        case 16:
        {
                void* pLocal14;
                Object_1434ED340_2 tLocal16;
                Object_1434ED340_3 tLocal17;
            subarchivehandle = sub_00000001434F9C70(sub_00000001434FB3B0((IOAlignParam*)(&tLocal17), ((Object_1434ED340*)sub_00000001434FBCA0(&pLocal10))->p138, (void*)4096, (void*)4, 0, 1, (void*)1), &((Object_1434ED340_4*)sub_00000001434FB350(&tLocal16, decryptKeyData, (void*)(unsigned long long)decryptKeySize, (void*)4096))->n00, &((Object_1434ED340_5*)sub_00000001434FB440(&pLocal14, ((Object_1434ED340*)sub_00000001434FBCA0(&pLocal10))->p130->p128))->n00);
        }
        }
    }
    else
    {
        void* pLocal18;
        subarchivehandle = sub_00000001434F9D90(sub_00000001434FB440(&pLocal18, ((Object_1434ED340*)sub_00000001434FBCA0(&pLocal10))->p130->p128));
    }
    if (!subarchivehandle)
    {
        sub_00000001434EB180(filehandle);
        SErrSetLastError(1006);
        int nLocal1 = 0;
        sub_00000001434FBA40(&pLocal10);
        return nLocal1;
    }
    ARCHIVEREC* archiveptr = (ARCHIVEREC*)sub_00000001434FDC30(g_000000014B07A1B0, 0);
    sub_00000001434FA0C0(&archiveptr->n24, filename);
    archiveptr->handle = subarchivehandle;
    archiveptr->dontCheckDisk = (flags & 4) != 0;
    archiveptr->priority = priority;
    archiveptr->disableCount = 0;
    archiveptr->ownerarchivefile = filehandle;
    archiveptr->startinglocation = ((Object_1434ED340*)sub_00000001434FBCA0(&pLocal10))->p138;
    Object_1434ED340_7* pLocal20 = (Object_1434ED340_7*)sub_00000001434FBCA0(&pLocal10);
    archiveptr->endinglocation = (char*)pLocal20->p138 + ((Object_1434ED340*)sub_00000001434FBCA0(&pLocal10))->n144;
    if (!sub_00000001434F0A20(archiveptr, flags, handle))
    {
        sub_00000001434FD1F0(g_000000014B07A1B0, archiveptr);
        int nLocal2 = 0;
        sub_00000001434FBA40(&pLocal10);
        return nLocal2;
    }
    int nLocal3 = 1;
    sub_00000001434FBA40(&pLocal10);
    return nLocal3;
}
