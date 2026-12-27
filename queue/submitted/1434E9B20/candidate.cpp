#include "D2Assert.h"
#include <windows.h>
#include <wincrypt.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct IAllocator_1434E9B20
{
    virtual void vf0();
    virtual void* Allocate(size_t nSize, size_t nAlign);
    virtual void vf2();
    virtual void vf3();
    virtual void Free(void* p);
};
struct IFile_1434E9B20
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual HANDLE GetHandle();
};
struct ArchiveHeader_1434E9B20
{
    char _unk0x00[0x18];
    unsigned int archivesize;               // 0x18
};
struct Archive_1434E9B20
{
    char _unk0x00[0x128];
    IFile_1434E9B20* file;                  // 0x128
    char _unk0x130[0x10];
    unsigned int archivesize;               // 0x140
    char _unk0x144[0x154];
    long long startinglocation;             // 0x298
};
struct BLOCKENTRY
{
    long long offset;                       // 0x00
    char _unk0x08[0x4];
    unsigned int sizefile;                  // 0x0C
    unsigned int flags;                     // 0x10
};
struct SignatureHeader { int n[2]; };
struct Range_1434E9B20;
struct ArchiveRef_1434E9B20
{
    ArchiveRef_1434E9B20(void* hArchive);   // 0x00000001434FAF00
    // iblis: differs a constructor
    ~ArchiveRef_1434E9B20();                // 0x00000001434FB950
    // iblis: differs a destructor
    Archive_1434E9B20* operator->();        // 0x00000001434FBC80
    // iblis: differs a member
    void* get();                            // 0x00000001434FD2D0
    // iblis: differs a member
    bool operator==(void* p);               // 0x00000001434FBB80
    // iblis: differs a member
    void* v;
};
struct Range_1434E9B20
{
    void** begin();                         // 0x00000001434FF130
    // iblis: differs a member
    void** end();                           // 0x00000001434FF270
    // iblis: differs a member
};
struct CryptApi_1434E9B20
{
    BOOL (WINAPI* CryptAcquireContextW)(HCRYPTPROV*, LPCWSTR, LPCWSTR, DWORD, DWORD);
    BOOL (WINAPI* CryptCreateHash)(HCRYPTPROV, ALG_ID, HCRYPTKEY, DWORD, HCRYPTHASH*);
    BOOL (WINAPI* CryptDestroyHash)(HCRYPTHASH);
    BOOL (WINAPI* CryptDestroyKey)(HCRYPTKEY);
    BOOL (WINAPI* CryptHashData)(HCRYPTHASH, const BYTE*, DWORD, DWORD);
    BOOL (WINAPI* CryptImportKey)(HCRYPTPROV, const BYTE*, DWORD, HCRYPTKEY, DWORD, HCRYPTKEY*);
    BOOL (WINAPI* CryptReleaseContext)(HCRYPTPROV, DWORD);
    BOOL (WINAPI* CryptSignHashW)(HCRYPTHASH, DWORD, LPCWSTR, DWORD, BYTE*, DWORD*);
    BOOL (WINAPI* CryptVerifySignatureW)(HCRYPTHASH, const BYTE*, DWORD, HCRYPTKEY, LPCWSTR, DWORD);
};

extern const wchar_t* g_0000000148209BD0;   // 0x0000000148209BD0
extern unsigned int g_0000000148209BD8;   // 0x0000000148209BD8
int sub_00000001434EA7A0(void*, unsigned int*, void*, int, void*, int);   // 0x00000001434EA7A0
// iblis: differs the types it is used with here
HMODULE sub_00000001434F00E0();   // 0x00000001434F00E0
// iblis: differs the types it is used with here
int sub_00000001434F09A0(void*);   // 0x00000001434F09A0
int sub_00000001434F4330(void*, const void*, int, unsigned short, unsigned char, int*);   // 0x00000001434F4330
// iblis: differs the types it is used with here
BLOCKENTRY* sub_00000001434F4650(void*, int);   // 0x00000001434F4650
// iblis: differs the types it is used with here
int* sub_00000001414C0AC0(void*, int);   // 0x00000001414C0AC0
// iblis: differs the types it is used with here
void* sub_00000001436FFFC0(size_t, int, int);   // 0x00000001436FFFC0
// iblis: differs the types it is used with here
void sub_00000001403361E0(void*, size_t);   // 0x00000001403361E0
// iblis: differs the types it is used with here
void SErrSetLastError(int);   // 0x00000001437D6850
// iblis: differs the types it is used with here
namespace bc {
IAllocator_1434E9B20* AllocatorInstance();   // 0x00000001436E8960
// iblis: differs the types it is used with here
}
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types it is used with here

#define SFILE "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"

// 0x00000001434E9B20
int SFileAuthenticateArchive(void* hArchive, unsigned int* extendedresult)
{
    if (true)
        LogWrite("SFileTraceFileInternal", 2, SFILE, 0xC89, "SFileAuthenticateArchive(%p, *extendedresult)", hArchive);
    if (sub_00000001434F09A0(hArchive))
    {
        ArchiveRef_1434E9B20 archiveptr(hArchive);
        *extendedresult = 0x7FFFFFFF;
        int result = 1;
        for (void* hSub : *(Range_1434E9B20*)((char*)archiveptr.operator->() + 0x170))
        {
            unsigned int extended;
            if (!SFileAuthenticateArchive(hSub, &extended))
                result = 0;
            *extendedresult = *extendedresult < extended ? *extendedresult : extended;
        }
        if (*extendedresult == 0x7FFFFFFF)
            *extendedresult = 0;
        return result;
    }
    if (sub_00000001434EA7A0(hArchive, extendedresult, 0, 0, 0, 0))
        return 1;
    if (extendedresult)
        *extendedresult = 0;
    ArchiveRef_1434E9B20 archiveptr(hArchive);
    if (archiveptr == nullptr)
        return 0;
    int result = 0;
    unsigned short locale = 0;
    if (sub_00000001434F4330(archiveptr.get(), "(signature)", 0, locale, 0, 0) == -1)
    {
        if (extendedresult)
            *extendedresult = 1;
        SErrSetLastError(0x4DC);
        return 0;
    }
    CryptApi_1434E9B20* api = 0;
    HCRYPTHASH hash = 0;
    HCRYPTKEY key = 0;
    HMODULE module = 0;
    HANDLE map = 0;
    HCRYPTPROV provider = 0;
    void* view = 0;
    const wchar_t* container = L"Blizzard_Storm";
    {
        module = LoadLibraryW(L"advapi32.dll");
        if (!module)
            goto cleanup;
        api = (CryptApi_1434E9B20*)bc::AllocatorInstance()->Allocate(sizeof(CryptApi_1434E9B20), 16);
#define LOAD(name) *(FARPROC*)&api->name = GetProcAddress(module, #name); if (!api->name) goto cleanup;
        LOAD(CryptAcquireContextW)
        LOAD(CryptCreateHash)
        LOAD(CryptDestroyHash)
        LOAD(CryptDestroyKey)
        LOAD(CryptHashData)
        LOAD(CryptImportKey)
        LOAD(CryptReleaseContext)
        LOAD(CryptSignHashW)
        LOAD(CryptVerifySignatureW)
        if (!api->CryptAcquireContextW(&provider, container, L"Microsoft Base Cryptographic Provider v1.0", 1, 0))
            if (!api->CryptAcquireContextW(&provider, container, L"Microsoft Base Cryptographic Provider v1.0", 1, 8))
                goto cleanup;
        map = CreateFileMappingW(archiveptr->file->GetHandle(), 0, 0x8000002, 0, 0, 0);
        if (!map)
            goto cleanup;
        view = MapViewOfFile(map, 4, 0, 0, 0);
        if (!view)
            goto cleanup;
        int index = sub_00000001434F4330(archiveptr.get(), "(signature)", 0, locale, 0, 0);
        if (index == -1)
            goto cleanup;
        BLOCKENTRY* block = sub_00000001434F4650(archiveptr.get(), index);
        if (!block || (block->flags & 0x1FF00) || block->sizefile <= sizeof(SignatureHeader) || !block->offset)
        {
            if (extendedresult)
                *extendedresult = 2;
            goto cleanup;
        }
        int signature = *(int*)((char*)view + block->offset);
        if (signature)
        {
            if (extendedresult)
                *extendedresult = 3;
            goto cleanup;
        }
        HRSRC resource = FindResourceW(sub_00000001434F00E0(), g_0000000148209BD0, L"#256");
        HGLOBAL global = LoadResource(sub_00000001434F00E0(), resource);
        void* data = LockResource(global);
        if (data)
            api->CryptImportKey(provider, (const BYTE*)data, SizeofResource(sub_00000001434F00E0(), resource), 0, 0, &key);
        FreeResource(global);
        if (!key)
            goto cleanup;
        if (!api->CryptCreateHash(provider, 0x8003, 0, 0, &hash))
            goto cleanup;
#line 3368 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
        D2_ASSERT_TEXT(block->offset - archiveptr->startinglocation <= 0xffffffff, "block->offset-archiveptr->startinglocation <= 0xffffffff");
        if (!api->CryptHashData(hash, (BYTE*)view + archiveptr->startinglocation, (DWORD)(block->offset - archiveptr->startinglocation), 0))
            goto cleanup;
        int nFlags;
        void* pFlags = &nFlags;
        void* buffer = sub_00000001436FFFC0(block->sizefile, *sub_00000001414C0AC0(pFlags, 0), 0);
        sub_00000001403361E0(buffer, block->sizefile);
        int hashed = api->CryptHashData(hash, (BYTE*)buffer, block->sizefile, 0);
        bc::AllocatorInstance()->Free(buffer);
        if (!hashed)
            goto cleanup;
        if (block->offset + block->sizefile < archiveptr->startinglocation + archiveptr->archivesize)
        {
#line 3387 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
            D2_ASSERT_TEXT(archiveptr->startinglocation + archiveptr->archivesize - (block->offset + block->sizefile) < 0xffffffff, "archiveptr->startinglocation + archiveptr->header.archivesize - (block->offset + block->sizefile) < 0xffffffff");
            if (!api->CryptHashData(hash, (BYTE*)view + block->offset + block->sizefile, (DWORD)(archiveptr->startinglocation + archiveptr->archivesize - (block->offset + block->sizefile)), 0))
                goto cleanup;
        }
        if (api->CryptVerifySignatureW(hash, (BYTE*)view + block->offset + 8, (DWORD)(block->sizefile - sizeof(SignatureHeader)), key, 0, 0))
        {
            result = 1;
            if (extendedresult)
                *extendedresult = g_0000000148209BD8;
        }
        else
        {
            if (extendedresult)
                *extendedresult = 2;
        }
    }
cleanup:
    if (hash)
        api->CryptDestroyHash(hash);
    if (key)
        api->CryptDestroyKey(key);
    if (view)
        UnmapViewOfFile(view);
    if (map)
        CloseHandle(map);
    if (provider)
    {
        api->CryptReleaseContext(provider, 0);
        api->CryptAcquireContextW(&provider, container, L"Microsoft Base Cryptographic Provider v1.0", 1, 16);
    }
    if (api)
        bc::AllocatorInstance()->Free(api);
    if (module)
        FreeLibrary(module);
    if (!result)
        SErrSetLastError(0x4DC);
    return result;
}
