// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1436618E0;
struct Object_1436618E0_1;
struct Object_1436618E0_2;
struct Object_1436618E0_3;
struct Object_1436618E0_3
{
    void* _unk0x00[3];
};
struct Object_1436618E0_2
{
    virtual void Slot0();
    virtual void* Slot1(void*, int);
};
struct Object_1436618E0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
    int n14;                                // 0x14
    char _unk0x18[0x8];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    int n30;                                // 0x30
    int n34;                                // 0x34
    unsigned char n38;                      // 0x38
    char _unk0x39[0x7];
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    unsigned int n58;                       // 0x58
    char _unk0x5C[0x4];
    unsigned long long n60;                 // 0x60
    void* p68;                              // 0x68
    long long n70;                          // 0x70
};
struct Object_1436618E0
{
    Object_1436618E0_2* p00;                // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    void* p10;                              // 0x10
    char _unk0x18[0x20];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x7];
    unsigned char n40;                      // 0x40
};

extern void* g_0000000148247470;   // 0x0000000148247470
void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void sub_0000000143662530(void*, int);   // 0x0000000143662530
void* sub_00000001436633A0(void*, void*, void*, void*);   // 0x00000001436633A0
void* sub_0000000143663540(void*);   // 0x0000000143663540
void* sub_0000000143664EA0(void*);   // 0x0000000143664EA0
int sub_0000000143664F10(int, void*, void*);   // 0x0000000143664F10
void sub_00000001437AC730(void*);   // 0x00000001437AC730
void sub_00000001437AC7B0(void*);   // 0x00000001437AC7B0
extern "C" __declspec(dllimport) void* CreateEventW(int, int, int, int);
extern "C" __declspec(dllimport) int GetLastError();
extern "C" __declspec(dllimport) void PostQueuedCompletionStatus(void*, int, int, void*);
extern "C" __declspec(dllimport) int WriteFile(void*, void*, int, void*, void*);

// 0x00000001436618E0
void* sub_00000001436618E0(Object_1436618E0* instance, void** pArg2, long long src, unsigned long long nArg4, unsigned int nArg5, void* pArg6, void* pArg7)
{
#line 401 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\aio\\1.1.11\\src\\aio.win32.cpp"
    D2_ASSERT(instance);
#line 402 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\aio\\1.1.11\\src\\aio.win32.cpp"
    D2_ASSERT(src);
#line 403 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\aio\\1.1.11\\src\\aio.win32.cpp"
    D2_ASSERT_TEXT(*pArg2 != (void*)-1, "file.handle != INVALID_HANDLE_VALUE");
    unsigned long long nLocal1 = nArg4;
    unsigned int nLocal2 = nArg5;
    void* pLocal3 = CreateEventW(0, 1, 0, 0);
    if (pLocal3 == (void*)-1)
    {
        sub_0000000143662530((void*)"Failed to create overlap completion event.", GetLastError());
        return g_0000000148247470;
    }
    Object_1436618E0_1* pLocal4 = (Object_1436618E0_1*)sub_0000000143663540(instance->p00);
    sub_00000001403361E0(&pLocal4->n00, (void*)32);
    pLocal4->p20 = *pArg2;
    pLocal4->p28 = pLocal3;
    pLocal4->n30 = 997;
    pLocal4->n34 = 0;
    void* pLocal5 = sub_0000000143664EA0(instance);
    pLocal4->p40 = pLocal5;
    pLocal4->p48 = pArg6;
    pLocal4->p50 = pArg7;
    pLocal4->n58 = nArg5;
    pLocal4->n60 = nArg4;
    pLocal4->p68 = nullptr;
    pLocal4->n70 = 0;
    pLocal4->n38 = 1;
    long long nLocal6 = src;
    if (!instance->n08)
    {
        nLocal1 &= -4096;
        nLocal2 = sub_0000000143664F10(nArg5, (void*)nArg4, (void*)nLocal1);
        unsigned char nLocal7 = !(src & 0xFFF) ? true : false;
        if (nLocal1 != nArg4 || nLocal2 != nArg5 || !nLocal7)
        {
            long long nLocal8 = (long long)instance->p00->Slot1((void*)(unsigned long long)nLocal2, 0x1000);
            pLocal4->n70 = nLocal8;
            memcpy((void*)pLocal4->n70, (const void*)src, nArg5);
            nLocal6 = pLocal4->n70;
        }
    }
    pLocal4->n10 = (int)nLocal1;
    pLocal4->n14 = (int)(nLocal1 >> 32);
    sub_00000001437AC730(&instance->n38);
    void* pLocal9 = &instance->n40;
    Object_1436618E0_3 tLocal10;
    sub_00000001436633A0(pLocal9, &tLocal10, &pLocal4->p40, &pLocal4);
    sub_00000001437AC7B0(&instance->n38);
    void* pLocal11 = pLocal4->p40;
    int nLocal12 = 0;
    int nLocal13 = WriteFile(pLocal4->p20, (void*)nLocal6, nLocal2, &nLocal12, pLocal4);
    if (nLocal13 == 0)
    {
        int nLocal14 = GetLastError();
        if (nLocal14 != 997)
        {
            sub_0000000143662530((void*)"Failed to initiate file write.", GetLastError());
            pLocal4->n30 = nLocal14;
            pLocal4->n34 = nLocal12;
            PostQueuedCompletionStatus(instance->p10, nLocal12, 1, &pLocal4->n00);
        }
    }
    return pLocal11;
}
