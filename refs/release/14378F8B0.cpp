// Starting point from Iblis-2R, Release 0x140753D20 (another build of the same source): right about what the function does, not about Debug's exact form.
struct sub_0000000141983F70_Client
{
    char unk0x00[0x58];                                              // +0x00
    unsigned int (*pGetUser)();                                      // +0x58
    char unk0x60[0x20];                                              // +0x60
    void (*pRelease)(void* pObject);                                 // +0x80
    char unk0x88[0x8];                                               // +0x88
    void* (*pFindInterface)(void* pUser, const char* szVersion);     // +0x90
};

typedef sub_0000000141983F70_Client* sub_0000000141983F70_ClientPtr;
extern sub_0000000141983F70_ClientPtr g_0000000141E51BB0;

extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void* hHandle, unsigned long dwMilliseconds);
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* hObject);

extern void* g_0000000141E0B5D8;
extern char g_000000014189CDE8[];
extern int g_0000000141E08B14;

// 0x000000014378F8B0
void sub_000000014378F8B0()
{
    WaitForSingleObject(g_0000000141E0B5D8, 0xFFFFFFFF);
    CloseHandle(g_0000000141E0B5D8);
    g_0000000141E0B5D8 = nullptr;
    if (g_0000000141E51BB0)
        g_0000000141E51BB0->pRelease(g_000000014189CDE8);
    g_0000000141E08B14 = 0;
}
