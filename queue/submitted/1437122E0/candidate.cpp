// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_1437122E0)(void*, void*, int);
struct IAllocator_415AEB00;
struct Object_1437122E0;
struct Object_1437122E0_1;
struct Object_1437122E0_2;
struct Object_1437122E0_2
{
    char _unk0x00[0x8];
    Fn_1437122E0 p08;                       // 0x08
};
struct Object_1437122E0_1
{
    void* _unk0x00[2];
};
struct Object_1437122E0
{
    char _unk0x00;
};
struct IAllocator_415AEB00
{
    Object_1437122E0_2* pVtbl;              // 0x00
};

void* sub_0000000140340ED0(void*);   // 0x0000000140340ED0
namespace bc {
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
// iblis: differs the types here are placeholders, and the code is the same
}
void* OsGetMainWindow();   // 0x00000001436F0730
// iblis: differs the result is used here
void FailureMessage(void*);   // 0x0000000143712770
void* sub_0000000143712B80(void*, void*);   // 0x0000000143712B80
void* sub_0000000143712C40(void*, void*);   // 0x0000000143712C40
void* sub_0000000143712DA0(void*, void*);   // 0x0000000143712DA0
void sub_0000000143713140(void*);   // 0x0000000143713140
void sub_0000000143713200(void*);   // 0x0000000143713200
extern "C" __declspec(dllimport) void* GetClipboardData(int);
extern "C" __declspec(dllimport) void* GlobalLock(void*);
extern "C" __declspec(dllimport) int OpenClipboard(void*);
extern "C" __declspec(dllimport) int WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);

// 0x00000001437122E0
void* sub_00000001437122E0()
{
    if (!OpenClipboard(sub_0000000140340ED0(OsGetMainWindow())))
    {
        FailureMessage((void*)"OpenClipboard");
        return nullptr;
    }
    Object_1437122E0 tLocal1 = {};
    short nLocal2;
    sub_0000000143712C40(&nLocal2, &tLocal1);
    void* pLocal3 = GetClipboardData(13);
    if (!pLocal3)
    {
        FailureMessage((void*)"GetClipboardData");
        void* pLocal4 = nullptr;
        sub_0000000143713200(&nLocal2);
        return pLocal4;
    }
    void* pLocal5 = GlobalLock(pLocal3);
    if (!pLocal5)
    {
        FailureMessage((void*)"GlobalLock");
        void* pLocal6 = nullptr;
        sub_0000000143713200(&nLocal2);
        return pLocal6;
    }
    void* pLocal7;
    Object_1437122E0_1 tLocal8;
    sub_0000000143712B80(&tLocal8, sub_0000000143712DA0(&pLocal7, &pLocal3));
    int nLocal9 = WideCharToMultiByte(0xFDE9, 0, pLocal5, -1, nullptr, 0, nullptr, nullptr);
    if (nLocal9 == 0)
    {
        void* pLocal10 = nullptr;
        sub_0000000143713140(&tLocal8);
        sub_0000000143713200(&nLocal2);
        return pLocal10;
    }
    IAllocator_415AEB00* pLocal11 = bc::AllocatorInstance();
    void* pLocal12 = pLocal11->pVtbl->p08(pLocal11, (void*)(long long)nLocal9, 16);
    WideCharToMultiByte(0xFDE9, 0, pLocal5, -1, pLocal12, nLocal9, nullptr, nullptr);
    void* pLocal13 = pLocal12;
    sub_0000000143713140(&tLocal8);
    sub_0000000143713200(&nLocal2);
    return pLocal13;
}
