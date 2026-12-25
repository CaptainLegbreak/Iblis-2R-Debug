// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_145348860;
struct Object_145354340;
struct Object_145354340_1;
struct Object_145354340_1
{
    void* _unk0x00[6];
};
struct Object_145354340
{
    int n00;                                // 0x00
    int _unk0x04;
    Object_145354340_1* p08;                // 0x08
    int n10;                                // 0x10
    int _unk0x14;
};
struct Object_145348860
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x18];
    void* p28;                              // 0x28
};

void sub_0000000145348860(Object_145348860*);   // 0x0000000145348860
extern "C" __declspec(dllimport) void CloseHandle(void*);
extern "C" __declspec(dllimport) void* CreateFileA(void*, int, int, int, int, int, void*);
extern "C" __declspec(dllimport) void* CreateFileMappingA(void*, void*, int, int, int, void*);
extern "C" __declspec(dllimport) int InitializeSecurityDescriptor(void*, int);
extern "C" __declspec(dllimport) void* MapViewOfFile(void*, int, int, int, void*);
extern "C" __declspec(dllimport) int SetSecurityDescriptorDacl(void*, int, int, int);

// 0x0000000145354340
bool sub_0000000145354340(Object_145348860* pArg1, void* pArg2)
{
    Object_145354340* pLocal1 = nullptr;
    sub_0000000145348860(pArg1);
    void* pLocal2 = CreateFileA(pArg2, 0x80000000, 1, 0, 3, 0x10000080, nullptr);
    if (pLocal2 == (void*)-1)
        return false;
    Object_145354340_1 tLocal3;
    if (InitializeSecurityDescriptor(&tLocal3, 1) && SetSecurityDescriptorDacl(&tLocal3, 1, 0, 0))
    {
        Object_145354340 tLocal4;
        memset(&tLocal4, 0, 24);
        tLocal4.n00 = 24;
        tLocal4.p08 = &tLocal3;
        tLocal4.n10 = 0;
        pLocal1 = &tLocal4;
    }
    void* pLocal5 = CreateFileMappingA(pLocal2, pLocal1, 2, 0, 0, nullptr);
    CloseHandle(pLocal2);
    if (!pLocal5)
        return false;
    pArg1->p08 = MapViewOfFile(pLocal5, 4, 0, 0, nullptr);
    if (!pArg1->p08)
    {
        CloseHandle(pLocal5);
        return false;
    }
    pArg1->p28 = pLocal5;
    return true;
}
