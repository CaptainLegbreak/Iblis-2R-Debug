// iblis: eh:sc
#include "D2Assert.h"

extern "C" __declspec(dllimport) int __stdcall VirtualFree(void* pMemory, unsigned long long nSize, unsigned long nType) noexcept(false);

extern char g_000000014820DDE0[];   // 0x000000014820DDE0

struct Table_14351BC90
{
    void* aSlots[5];
    void (*pfnUnmap)(void* pThis, void* pView);
};

struct Object_14351B300;

void sub_000000014351B300(Object_14351B300* pArg1) noexcept;   // 0x000000014351B300
void sub_000000014351C610(void* pArg1);   // 0x000000014351C610

struct Mapping_14351BC90
{
    const void* pVtbl;                      // 0x00
    char unk0x08[0x10];
    void* hMapping;                         // 0x18
    char unk0x20[8];
    void* pView;                            // 0x28
};

struct Object_14351BC90
{
    const void* pVtbl;                      // 0x00
    char unk0x08[0x10];
    Mapping_14351BC90 tMapping;             // 0x18
    void* pMemory;                          // 0x48
};

// 0x000000014351BC90
void sub_000000014351BC90(Object_14351BC90* pObject) noexcept
{
    pObject->pVtbl = g_000000014820DDE0;
    int freedVirtualBuffer = VirtualFree(pObject->pMemory, 0, 0x8000);
#line 395 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\IOUnit\\IOFileUnit.cpp"
    D2_ASSERT(freedVirtualBuffer);
    (*(Table_14351BC90**)&pObject->tMapping)->pfnUnmap(&pObject->tMapping, pObject->tMapping.pView);
    sub_000000014351B300((Object_14351B300*)&pObject->tMapping);
    sub_000000014351C610(pObject);
}
